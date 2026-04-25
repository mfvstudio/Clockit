//
// Created by mario flores on 4/24/26.
//

#pragma once
#include <chrono>

namespace Clockit
{
    class Clock
    {
    private:
        std::chrono::steady_clock m_clock;
        std::chrono::time_point<std::chrono::steady_clock> m_prev;
    public:
        Clock()
        {
            m_prev = m_clock.now();
        };
        ~Clock() = default;
        double tick()
        {
            const auto now = m_clock.now();
            const double delta = (now - m_prev).count();
            m_prev = now;
            return delta;
        };
        double slice() const
        {
            return (m_clock.now() - m_prev).count();
        };

    };
}