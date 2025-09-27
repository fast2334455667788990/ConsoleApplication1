#include <iostream>
#include <bitset>

int main() {
    setlocale(0, "");
    unsigned int number;

    std::cout << "Введите число: ";
    std::cin >> number;


    std::cout << "Исходное число в двоичном виде: " <<
        std::bitset<32>(number) << std::endl;


    unsigned int inverted = ~number;


    std::cout << "Инвертированное число в двоичном виде: " << std::bitset<32>(inverted) << std::endl;

    return 0;
}

