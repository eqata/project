#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    const int SIZE = 15;
    const int MIN_VAL = -50;
    const int MAX_VAL = 50;
    int arr[SIZE];

    //генератор случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // заполняем массив случайными числами от -50 до 50
    for (int i = 0; i < SIZE; i++) {
        arr[i] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
    }

    // выводим массив
    std::cout << "Сгенерированный массив:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(5) << arr[i];
        // делаем перенос строки после каждых 10 чисел
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;

    // берем самый первый элемент как начальный минимум и максимум
    int minVal = arr[0];
    int maxVal = arr[0];
    int minIndex = 0; // индекс минимального элемента
    int maxIndex = 0; // индекс максимального элемента

    // начинаем цикл for с индекса 1, потому что нулевой уже проверили
    for (int i = 1; i < SIZE; i++) {
        // если нашли число меньше текущего минимума, запоминаем его и индекс
        if (arr[i] < minVal) {
            minVal = arr[i];
            minIndex = i;
        }

        // если нашли число больше текущего максимума, запоминаем его и индекс
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIndex = i;
        }
    }

    // выводим найденные индексы и сами числа для удобства проверки
    std::cout << "Индекс минимального элемента: " << minIndex
            << " (значение: " << minVal << ")" << std::endl;
    std::cout << "Индекс максимального элемента: " << maxIndex
            << " (значение: " << maxVal << ")" << std::endl;

    return 0;
}