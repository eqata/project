#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    const int SIZE = 20;
    const int MIN_VAL = -50;
    const int MAX_VAL = 50;
    int arr[SIZE];
    // генератор случайных чисел текущим временем
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // заполняем массив через цикл for
    for (int i = 0; i < SIZE; i++) {
        arr[i] = MIN_VAL + std::rand() % (MAX_VAL - MIN_VAL + 1);
    }

    // выводим исходный массив в виде ровных столбцов
    std::cout << "Массив до сортировки:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(5) << arr[i];
        // делаем перенос строки после каждых 10 чисел
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;

    // сортировка выбором по убыванию используем for, так как знаем точные границы прохода
    for (int i = 0; i < SIZE - 1; i++) {
        int maxIndex = i; // сначала считаем максимумом текущий элемент

        // внутренний цикл ищет элемент больше текущего в оставшейся части массива
        for (int j = i + 1; j < SIZE; j++) {
            if (arr[j] > arr[maxIndex]) {
                maxIndex = j; // запоминаем индекс нового максимума
            }
        }

        // меняем элементы местами только если нашли число больше текущего
        if (maxIndex != i) {
            int temp = arr[i];      // сохраняем значение во временную переменную
            arr[i] = arr[maxIndex]; // ставим максимум на позицию i
            arr[maxIndex] = temp;   // переносим старое значение на освободившееся место
        }
    }

    // выводим отсортированный массив
    std::cout << "Массив после сортировки:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << std::setw(5) << arr[i];
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;

    return 0;
}