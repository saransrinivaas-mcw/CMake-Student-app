#include <iostream>
#include "../include/calculator.h"

int main() {
    int a,b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;
    std::cout << "Addition: " << add(a, b) << std::endl;
    std::cout << "Multiplication: " << mul(a, b) << std::endl;

#ifdef ENABLE_LOGGING
    std::cout << "[DEBUG] Calculation complete.\n";
#endif

    return 0;
}