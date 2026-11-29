#pragma once
#include "ComposableVector.g.h"

namespace winrt::TestComponent::implementation
{
    struct ComposableVector : ComposableVectorT<ComposableVector>, vector_base<ComposableVector, int32_t>
    {
    private:
        std::vector<int32_t> m_values;

    public:
        ComposableVector() = default;

        std::vector<int32_t>& get_container() noexcept;
        std::vector<int32_t> const& get_container() const noexcept;

        // vector_base's own GetView() returns the class itself, as a class
        // that also implements IVectorView does, which this class does not.
        Windows::Foundation::Collections::IVectorView<int32_t> GetView() const;
    };
}

namespace winrt::TestComponent::factory_implementation
{
    struct ComposableVector : ComposableVectorT<ComposableVector, implementation::ComposableVector>
    {
    };
}
