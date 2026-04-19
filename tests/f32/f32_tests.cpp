#include <gtest.h>
#include <cmath>
#include <mlem/cmath>

TEST_F(basic_test, sin) {
    constexpr float x = 1.81f;
    ASSERT_EQ(std::sin(x), mlem::sin(x));
}
