#include <iostream>
#include <string>
#include <windows.h>
int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::cout << "Введите приветствие: ";
    std::string str;
    std::getline(std::cin, str);
    std::cout << str << std::endl;
}
