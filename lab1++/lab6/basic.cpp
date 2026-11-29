#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    const int SIZE = 10;
    const int MIN_VAL = -30;
    const int MAX_VAL = 30;
    int arr[SIZE];
    // запускаем генератор случайных чисел от текущего времени
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // заполняем массив через цикл for
    for (int i = 0; i < SIZE; i++) {
        // формула для случайного числа от -30 до 30 включительно
        arr[i] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
    }

    // выводим массив на экран
    std::cout << "Сгенерированный массив:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(5) << arr[i];
    }
    std::cout << std::endl;

    // считаем количество положительных чисел
    int positiveCount = 0;
    for (int i = 0; i < SIZE; i++) {
        // проверяем, что число строго больше нуля
        if (arr[i] > 0) {
            positiveCount++; // увеличиваем счетчик на 1
        }
    }

    // выводим итоговый ответ
    std::cout << "Количество положительных элементов: " << positiveCount << std::endl;

    return 0;
}