#include <iostream>

double rectangleArea(double a, double b);

// считывает стороны и выводит площадь
int main() {
    double a, b;
    std::cout << "Введите две стороны прямоугольника: ";
    if (!(std::cin >> a >> b) || a <= 0 || b <= 0) {
        std::cout << "Нужны две положительные длины.\n";
        return 1;
    }

    double area = rectangleArea(a, b);
    std::cout << "Площадь: " << area << '\n';
    return 0;
}

// возвращает площадь прямоугольника со сторонами a и b
double rectangleArea(double a, double b) {
    return a * b;
}