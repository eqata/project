#include <iostream>
#include <iomanip>

int main() {
    // константы для размеров матрицы 4х4
    const int ROWS = 4;
    const int COLS = 4;
    int matrix[ROWS][COLS];

    std::cout << "введите элементы матрицы 4x4:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << "matrix[" << i << "][" << j << "] = ";
            std::cin >> matrix[i][j];
        }
    }

    std::cout << "\nвведенная матрица:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << std::setw(6) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    // счетчик для нулей
    int countZeros = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            // если элемент равен нулю, увеличиваем счетчик
            if (matrix[i][j] == 0) {
                countZeros++;
            }
        }
    }

    std::cout << "\nколичество нулевых элементов: " << countZeros << std::endl;

    return 0;
}