#include <gtest/gtest.h>
#include "Calculator.h"

class CalculatorTest : public ::testing::Test {
protected:
    Calculator calc;
}    

// Addition tests
TEST_F(CalculatorTest, AddPositiveNumbers) {
    EXPECT_DOUBLE_EQ(8.0, calc.add(5.0, 3.0));
}

TEST_F(CalculatorTest, AddNegativeNumbers) {
    EXPECT_DOUBLE_EQ(-8.0, calc.add(-5.0, -3.0));
}

TEST_F(CalculatorTest, AddMixedNumbers) {
    EXPECT_DOUBLE_EQ(2.0, calc.add(5.0, -3.0));
}

TEST_F(CalculatorTest, AddWithZero) {
    EXPECT_DOUBLE_EQ(5.0, calc.add(5.0, 0.0));
}

// Subtraction tests
TEST_F(CalculatorTest, SubtractPositiveNumbers) {
    EXPECT_DOUBLE_EQ(6.0, calc.subtract(10.0, 4.0));
}

TEST_F(CalculatorTest, SubtractNegativeNumbers) {
    EXPECT_DOUBLE_EQ(-2.0, calc.subtract(-5.0, -3.0));
}

TEST_F(CalculatorTest, SubtractResultNegative) {
    EXPECT_DOUBLE_EQ(-5.0, calc.subtract(3.0, 8.0));
}

// Multiplication tests
TEST_F(CalculatorTest, MultiplyPositiveNumbers) {
    EXPECT_DOUBLE_EQ(42.0, calc.multiply(6.0, 7.0));
}

TEST_F(CalculatorTest, MultiplyNegativeNumbers) {
    EXPECT_DOUBLE_EQ(15.0, calc.multiply(-3.0, -5.0));
}

TEST_F(CalculatorTest, MultiplyMixedNumbers) {
    EXPECT_DOUBLE_EQ(-20.0, calc.multiply(4.0, -5.0));
}

TEST_F(CalculatorTest, MultiplyByZero) {
    EXPECT_DOUBLE_EQ(0.0, calc.multiply(5.0, 0.0));
}

// Division tests
TEST_F(CalculatorTest, DividePositiveNumbers) {
    EXPECT_DOUBLE_EQ(5.0, calc.divide(20.0, 4.0));
}

TEST_F(CalculatorTest, DivideNegativeNumbers) {
    EXPECT_DOUBLE_EQ(2.0, calc.divide(-10.0, -5.0));
}

TEST_F(CalculatorTest, DivideMixedNumbers) {
    EXPECT_DOUBLE_EQ(-4.0, calc.divide(20.0, -5.0));
}

TEST_F(CalculatorTest, DivideResultDecimal) {
    EXPECT_DOUBLE_EQ(2.5, calc.divide(5.0, 2.0));
}

TEST_F(CalculatorTest, DivideByZeroThrows) {
    EXPECT_THROW(calc.divide(10.0, 0.0), std::invalid_argument);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
