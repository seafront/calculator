#include <iostream>
#include "Calculator.h"

int main() {
    Calculator calc;

    std::cout << "Calculator Demo" << std::endl;
    std::cout << "===============" << std::endl;

    std::cout << "5 + 3 = " << calc.add(5, 3) << std::endl;
    std::cout << "10 - 4 = " << calc.subtract(10, 4) << std::endl;
    std::cout << "6 * 7 = " << calc.multiply(6, 7) << std::endl;
    std::cout << "20 / 4 = " << calc.divide(20, 4) << std::endl;

    try {
        calc.divide(10, 0);
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}
