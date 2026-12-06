#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    // инициализация рандома
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    const int ROWS = 5;
    const int COLS = 4;
    int matrix[ROWS][COLS];

    // генерация случайных чисел от -30 до 30
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = -30 + std::rand() % 61;
        }
    }

    std::cout << "сгенерированная матрица 5x4:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << std::setw(6) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    int maxSum = 0;
    int maxRowIndex = 0;

    std::cout << "\nсуммы элементов по строкам:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        int currentSum = 0;
        for (int j = 0; j < COLS; j++) {
            currentSum += matrix[i][j];
        }
        std::cout << "строка " << i << ": " << currentSum << std::endl;

        // для первой строки просто сохраняем значение, для остальных сравниваем
        if (i == 0 || currentSum > maxSum) {
            maxSum = currentSum;
            maxRowIndex = i;
        }
    }

    std::cout << "\nстрока с максимальной суммой: " << maxRowIndex 
            << " (сумма = " << maxSum << ")" << std::endl;

    return 0;
}