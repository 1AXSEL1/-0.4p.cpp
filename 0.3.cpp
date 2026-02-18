#include <iostream>
#include <string>
#include <iomanip> 

int main() {
   
    setlocale(LC_ALL, "Ukrainian");

    std::string productName;
    double price;
    int quantity;

  
    std::cout << "Введіть назву товару: ";
    std::getline(std::cin, productName);

    std::cout << "Введіть ціну товару: ";
    std::cin >> price;

    std::cout << "Введіть кількість: ";
    std::cin >> quantity;

    
    double total = price * quantity;

    
    std::cout << "\n---------- ФІСКАЛЬНИЙ ЧЕК ----------\n";
   
    std::cout << "Товар\t\tЦіна\tК-сть\tСума\n";
    std::cout << "------------------------------------\n";
    
    
    std::cout << productName << "\t\t" 
              << std::fixed << std::setprecision(2) << price << "\t" 
              << quantity << "\t" 
              << total << " грн" << std::endl;
              
    std::cout << "------------------------------------\n";
    std::cout << "РАЗОМ ДО ОПЛАТИ:\t\t" << total << " грн\n";
    std::cout << "Дякуємо за покупку!" << std::endl;

    return 0;
}