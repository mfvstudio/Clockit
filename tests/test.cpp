#include <gtest/gtest.h>
#include <clockit/Timers.h>
#include <thread>
#include <chrono>

TEST(Clockit, TestTimers)
{
    int i{0};
    Clockit::Timers timers;
    timers.createTimer(1.0, [&](){ return; }, Clockit::Timers::TimerType::ONE_SHOT);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    timers.update();
    EXPECT_EQ(i, 0);
}