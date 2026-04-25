add_test([=[Clockit.TestTimers]=]  /Users/mfv/Desktop/dev/MFVAssetGenerator/Clockit/build/tests/Clockit_tests [==[--gtest_filter=Clockit.TestTimers]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[Clockit.TestTimers]=]  PROPERTIES WORKING_DIRECTORY /Users/mfv/Desktop/dev/MFVAssetGenerator/Clockit/build/tests SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==])
set(  Clockit_tests_TESTS Clockit.TestTimers)
