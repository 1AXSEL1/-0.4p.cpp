#include <iostream>
#include <string>

int main() {
    
    setlocale(LC_ALL, "Ukrainian");

    std::string firstName, lastName;
    int age;

   
    std::cout << "Введіть ваше ім'я: ";
    std::getline(std::cin, firstName);

    std::cout << "Введіть ваше прізвище: ";
    std::getline(std::cin, lastName);

    std::cout << "Введіть ваш вік: ";
    std::cin >> age;

   
    std::cout << "\n==========================\n";
    std::cout << "    АНКЕТА КОРИСТУВАЧА    \n";
    std::cout << "==========================\n";
    std::cout << "Ім'я:      " << firstName << "\n";
    std::cout << "Прізвище:  " << lastName << "\n";
    std::cout << "Вік:       " << age << " років\n";
    std::cout << "==========================" << std::endl;

    return 0;
}
