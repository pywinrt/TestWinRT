#include "pch.h"
#include "ComposableVector.h"
#include "ComposableVector.g.cpp"

namespace winrt::TestComponent::implementation
{
    std::vector<int32_t>& ComposableVector::get_container() noexcept
    {
        return m_values;
    }

    std::vector<int32_t> const& ComposableVector::get_container() const noexcept
    {
        return m_values;
    }

    Windows::Foundation::Collections::IVectorView<int32_t> ComposableVector::GetView() const
    {
        return single_threaded_vector(std::vector<int32_t>(m_values)).GetView();
    }
}
