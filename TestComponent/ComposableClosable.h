#pragma once
#include "ComposableClosable.g.h"

namespace winrt::TestComponent::implementation
{
    struct ComposableClosable : ComposableClosableT<ComposableClosable>
    {
    private:
        bool m_closed{};

    public:
        ComposableClosable() = default;

        void Close();
        bool IsClosed();
    };
}

namespace winrt::TestComponent::factory_implementation
{
    struct ComposableClosable : ComposableClosableT<ComposableClosable, implementation::ComposableClosable>
    {
    };
}
