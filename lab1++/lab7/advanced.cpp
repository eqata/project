#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    const int SIZE = 5;
    int matrix[SIZE][SIZE];

    // генерация от 1 до 100
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = 1 + std::rand() % 100;
        }
    }

    std::cout << "исходная матрица 5x5:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            std::cout << std::setw(6) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    // зеркальное отражение по вертикали
    // идём только до середины по столбцам (SIZE / 2), иначе элементы поменяются обратно
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE / 2; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][SIZE - 1 - j];
            matrix[i][SIZE - 1 - j] = temp;
        }
    }

    std::cout << "\nматрица после отражения относительно вертикальной оси:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            std::cout << std::setw(6) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    return 0;
}