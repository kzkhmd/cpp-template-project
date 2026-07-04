#include "my_lib.h"
#include <gtest/gtest.h>

TEST(test_my_lib, add) {
    EXPECT_EQ(2, add(1, 1));
}
