#include <iostream>
#include <iomanip> 

int main() {
    
    setlocale(LC_ALL, "Ukrainian");

    double number1, number2, average;

    std::cout << "Введіть перше число: ";
    std::cin >> number1;

    std::cout << "Введіть друге число: ";
    std::cin >> number2;

    
    average = (number1 + number2) / 2.0;

    
    std::cout << "\n--- Результат ---" << std::endl;
    std::cout << "Середній бал: " << std::fixed << std::setprecision(2) << average << std::endl;

    return 0;
}