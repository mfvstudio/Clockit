#include <gtest/gtest.h>
#include <clockit/Timers.h>
#include <thread>
#include <chrono>

TEST(Clockit, TestTimers)
{
    int i{0};
    Clockit::Timers timers;
    timers.createTimer(1.0, [&](){ ++i; }, Clockit::Timers::TimerType::ONE_SHOT);

    ASSERT_EQ(timers.size(), 1);

    std::this_thread::sleep_for(std::chrono::seconds(1));
    timers.update();

    EXPECT_EQ(i, 1);
    EXPECT_EQ(timers.size(), 0);


    timers.createTimer(1.0, [&](){ ++i; }, Clockit::Timers::TimerType::CONTINUOUS);
    ASSERT_EQ(timers.size(), 1);

    std::this_thread::sleep_for(std::chrono::seconds(1));
    timers.update();
    std::this_thread::sleep_for(std::chrono::seconds(1));
    timers.update();
    EXPECT_EQ(i, 3);
    EXPECT_EQ(timers.size(), 1);
}