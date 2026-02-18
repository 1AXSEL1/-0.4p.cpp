#include <iostream>
#include <iomanip> 
#include <string>

int main() {
 
    setlocale(LC_ALL, "Ukrainian");

    double uahAmount, euroRate, plnRate;

    std::cout << "=== СИСТЕМА ОБМІНУ ВАЛЮТ (UAH) ===\n" << std::endl;


    std::cout << "Введіть поточний курс EUR (грн за 1 євро): ";
    std::cin >> euroRate;
    std::cout << "Введіть поточний курс PLN (грн за 1 злотий): ";
    std::cin >> plnRate;

 
    std::cout << "\nВведіть суму в гривнях (UAH): ";
    std::cin >> uahAmount;

 
    double euroResult = uahAmount / euroRate;
    double plnResult = uahAmount / plnRate;

   
    std::cout << "\n" << std::string(35, '=') << "\n";
    std::cout << std::left << std::setw(15) << "Валюта" 
              << std::right << std::setw(20) << "Сума до видачі" << "\n";
    std::cout << std::string(35, '-') << "\n";

    std::cout << std::fixed << std::setprecision(2); 
    
    std::cout << std::left << std::setw(15) << "Євро (EUR):" 
              << std::right << std::setw(15) << euroResult << " €" << std::endl;
              
    std::cout << std::left << std::setw(15) << "Злоті (PLN):" 
              << std::right << std::setw(15) << plnResult << " zł" << std::endl;
    
    std::cout << std::string(35, '=') << "\n";
    std::cout << "Курси: EUR=" << euroRate << " | PLN=" << plnRate << std::endl;

    return 0;
}