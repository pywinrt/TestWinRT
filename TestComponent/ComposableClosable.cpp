#include "pch.h"
#include "ComposableClosable.h"
#include "ComposableClosable.g.cpp"

namespace winrt::TestComponent::implementation
{
    void ComposableClosable::Close()
    {
        m_closed = true;
    }

    bool ComposableClosable::IsClosed()
    {
        return m_closed;
    }
}
