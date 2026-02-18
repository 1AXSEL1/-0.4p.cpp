#include <iostream>
#include <iomanip> 

int main() {
   
    setlocale(LC_ALL, "Ukrainian");

    double celsius, fahrenheit, kelvin;

    std::cout << "=== КОНВЕРТЕР ТЕМПЕРАТУРИ ===" << std::endl;
    std::cout << "Введіть температуру в градусах Цельсія: ";
    std::cin >> celsius;

   
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    kelvin = celsius + 273.15;

   
    std::cout << std::fixed << std::setprecision(2); 
    std::cout << "\n----------------------------" << std::endl;
    std::cout << "Результати конвертації для " << celsius << "°C:" << std::endl;
    std::cout << "----------------------------" << std::endl;
    std::cout << "Фаренгейт:\t" << fahrenheit << " °F" << std::endl;
    std::cout << "Кельвін: \t" << kelvin << " K" << std::endl;
    std::cout << "----------------------------" << std::endl;

    return 0;
}