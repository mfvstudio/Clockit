//
// Created by mario flores on 4/25/26.
//
#include "../include/clockit/Timers.h"
#include <cassert>
#include <iostream>


void Clockit::Timers::createTimer(const double thresh, std::function<void()> cb, TimerType tt)
{
    assert(thresh > 0.0);
    m_timers.emplace_back(std::make_unique<ITimers>(0.0, thresh, cb, tt));
}

//TODO: switch to min heaps for better efficiency instead of full scans.
void Clockit::Timers::update()
{
    const double delta = m_internalClock.tick();

    for (auto iter = m_timers.begin(); iter != m_timers.end();) {
        auto& t = *iter;
        t->aggregate += delta;
        if (t->aggregate >= t->threshold) {
            t->aggregate = 0;
            t->callback();
            if (t->type == TimerType::ONE_SHOT) {
                iter = m_timers.erase(iter);
                continue;
            }
        }
        ++iter;
    }
}
