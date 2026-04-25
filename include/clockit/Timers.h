//
// Created by mario flores on 4/24/26.
//

#pragma once
#include  <deque>
#include <functional>
#include "Clock.h"

namespace Clockit
{
    class Timers
    {
    public:
        enum TimerType
        {
            ONE_SHOT,
            CONTINUOUS
        };
        struct ITimers
        {
            double aggregate;
            double threshold;
            std::function<void()> callback;
            TimerType type;

        };
        void createTimer(const double thresh, std::function<void()> cb, TimerType tt);
        void update();
        size_t size() const { return m_timers.size(); }

    private:
        std::deque<std::unique_ptr<ITimers>> m_timers;
        Clock m_internalClock;
    public:

    };
}