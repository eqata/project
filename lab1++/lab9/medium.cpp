#include <iostream>
#include <cmath>

bool isPrime(int n);

// читает число и выводит результат
int main() {
    int number;
    std::cout << "Введите целое число: ";
    if (!(std::cin >> number)) {
        std::cout << "Ошибка ввода.\n";
        return 1;
    }

    if (isPrime(number)) {
        std::cout << number << " - простое число.\n";
    } else {
        std::cout << number << " не является простым числом.\n";
    }
    return 0;
}

// возвращает true, только если целое число n простое
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }

    // у пары делителей хотя бы один не больше корня из n
    int limit = static_cast<int>(std::sqrt(n));
    for (int divisor = 3; divisor <= limit; divisor += 2) {
        if (n % divisor == 0) {
            return false;
        }
    }
    return true;
}