#include <iostream>

const int LIMIT = 10;

bool validSize(int rows, int cols);
bool fillMatrix(int matrix[][LIMIT], int rows, int cols);
void printMatrix(const int matrix[][LIMIT], int rows, int cols);
long long rowSum(const int matrix[][LIMIT], int row, int cols);
long long columnSum(const int matrix[][LIMIT], int rows, int col);
void transpose(const int matrix[][LIMIT], int result[][LIMIT],
            int rows, int cols);

// обработка матрицы
int main() {
    int rows, cols;
    int matrix[LIMIT][LIMIT], result[LIMIT][LIMIT];
    std::cout << "Введите число строк и столбцов: ";
    if (!(std::cin >> rows >> cols) || !validSize(rows, cols)) {
        std::cout << "Нужны размеры от 1 до " << LIMIT << ".\n";
        return 1;
    }
    std::cout << "Введите элементы по строкам:\n";
    if (!fillMatrix(matrix, rows, cols)) {
        std::cout << "Ошибка ввода элемента матрицы.\n";
        return 1;
    }
    std::cout << "Исходная матрица:\n";
    printMatrix(matrix, rows, cols);
    for (int row = 0; row < rows; row++) {
        std::cout << "Сумма строки " << row + 1 << ": "
                << rowSum(matrix, row, cols) << '\n';
    }
    for (int col = 0; col < cols; col++) {
        std::cout << "Сумма столбца " << col + 1 << ": "
                << columnSum(matrix, rows, col) << '\n';
    }

    transpose(matrix, result, rows, cols);
    std::cout << "Транспонированная матрица:\n";
    printMatrix(result, cols, rows);
    return 0;
}

// возвращает true, если rows и cols входят в диапазон от 1 до LIMIT
bool validSize(int rows, int cols) {
    return rows >= 1 && rows <= LIMIT && cols >= 1 && cols <= LIMIT;
}

// заполняет matrix, при ошибке возвращает false
bool fillMatrix(int matrix[][LIMIT], int rows, int cols) {
    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            if (!(std::cin >> matrix[row][col])) {
                return false;
            }
        }
    }
    return true;
}

// выводит rows строк по cols элементов matrix
void printMatrix(const int matrix[][LIMIT], int rows, int cols) {
    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            std::cout << matrix[row][col] << " ";
        }
        std::cout << '\n';
    }
}

// возвращает сумму cols элементов строки row матрицы matrix
long long rowSum(const int matrix[][LIMIT], int row, int cols) {
    long long currentSum = 0;
    for (int col = 0; col < cols; col++) {
        currentSum += matrix[row][col];
    }
    return currentSum;
}

// возвращает сумму rows элементов столбца col матрицы matrix
long long columnSum(const int matrix[][LIMIT], int rows, int col) {
    long long currentSum = 0;
    for (int row = 0; row < rows; row++) {
        currentSum += matrix[row][col];
    }
    return currentSum;
}

// переносит matrix размера rows на cols в result
void transpose(const int matrix[][LIMIT], int result[][LIMIT], int rows, int cols) {
    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            result[col][row] = matrix[row][col];
        }
    }
}