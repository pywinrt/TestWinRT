#pragma once
#include "ComposableMap.g.h"

namespace winrt::TestComponent::implementation
{
    struct ComposableMap : ComposableMapT<ComposableMap>, map_base<ComposableMap, hstring, int32_t>
    {
    private:
        std::map<hstring, int32_t> m_values;

    public:
        ComposableMap() = default;

        std::map<hstring, int32_t>& get_container() noexcept;
        std::map<hstring, int32_t> const& get_container() const noexcept;

        // map_base's own GetView() returns the class itself, as a class that
        // also implements IMapView does, which this class does not.
        Windows::Foundation::Collections::IMapView<hstring, int32_t> GetView() const;
    };
}

namespace winrt::TestComponent::factory_implementation
{
    struct ComposableMap : ComposableMapT<ComposableMap, implementation::ComposableMap>
    {
    };
}
