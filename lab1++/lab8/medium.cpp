#include <iostream>
#include <string>

int main() {
    std::string text;

    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    std::string duplicatedText = "";

    // дублируем каждый символ оригинальной строки
    for (char c : text) {
        duplicatedText += c;
        duplicatedText += c;
    }

    std::cout << "Результат: " << duplicatedText << std::endl;

    return 0;
}