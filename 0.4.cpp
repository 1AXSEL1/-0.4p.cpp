#include <iostream>
#include <cmath>   
#include <iomanip> 

int main() {
    
    setlocale(LC_ALL, "Ukrainian");


    double radius, length;
    const double PI = 3.141592653589793; 

    std::cout << "Програма для обчислення довжини кола" << std::endl;
    std::cout << "------------------------------------" << std::endl;
    
    std::cout << "Введіть радіус кола (r): ";
    std::cin >> radius;

   
    length = 2 * PI * radius;

   
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "\nРезультат:" << std::endl;
    std::cout << "Довжина кола (L) = " << length << std::endl;

    return 0;
}