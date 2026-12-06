#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string text;

    std::cout << "Введите сжатую строку (например, a3b4c2): ";
    std::getline(std::cin, text);

    std::string unpackedText = "";
    int length = text.length();

    for (int i = 0; i < length; i++) {
        // если символ является буквой
        if (std::isalpha(text[i])) {
            char currentSymbol = text[i];
            int repeatCount = 0;

            // считываем число следом (учитываем даже многозначные числа: a12)
            while (i + 1 < length && std::isdigit(text[i + 1])) {
                repeatCount = repeatCount * 10 + (text[i + 1] - '0');
                i++;
            }

            // если цифры после буквы не было, по умолчанию символ повторяется 1 раз
            if (repeatCount == 0) {
                repeatCount = 1;
            }

            // дублируем символ в результат нужное количество раз
            for (int k = 0; k < repeatCount; k++) {
                unpackedText += currentSymbol;
            }
        }
    }

    std::cout << "Распакованная строка: " << unpackedText << std::endl;

    return 0;
}