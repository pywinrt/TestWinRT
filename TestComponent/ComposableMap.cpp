#include "pch.h"
#include "ComposableMap.h"
#include "ComposableMap.g.cpp"

namespace winrt::TestComponent::implementation
{
    std::map<hstring, int32_t>& ComposableMap::get_container() noexcept
    {
        return m_values;
    }

    std::map<hstring, int32_t> const& ComposableMap::get_container() const noexcept
    {
        return m_values;
    }

    Windows::Foundation::Collections::IMapView<hstring, int32_t> ComposableMap::GetView() const
    {
        return single_threaded_map(std::map<hstring, int32_t>(m_values)).GetView();
    }
}
