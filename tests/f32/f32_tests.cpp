#include "gtest/gtest.h"
#include <cmath>
#include <mlem/cmath>

TEST(basic_test, sin) {
    constexpr float x = 1.81f;
    ASSERT_EQ(std::sin(x), mlem::sin(x));
}
