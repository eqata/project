#include <iostream>
#include <string>

int main() {
    std::string text;

    std::cout << "Введите строку: ";
    // используем getline, чтобы считывать строку целиком вместе с пробелами
    std::getline(std::cin, text);

    int spaceCount = 0;

    // проходим по каждому символу строки
    for (char c : text) {
        // если текущий символ — пробел, увеличиваем счётчик
        if (c == ' ') {
            spaceCount++;
        }
    }

    std::cout << "Количество пробелов: " << spaceCount << std::endl;

    return 0;
}