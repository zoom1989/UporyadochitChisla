#include <iostream>

int main() {
    int a = 1, b = -2, c = 3;

    // Находим максимальное число
    int max1 = (a >= b) ? ((a >= c) ? a : c) : ((b >= c) ? b : c);

    // Находим минимальное число
    int min1 = (a <= b) ? ((a <= c) ? a : c) : ((b <= c) ? b : c);

    // Находим среднее число (сумма всех чисел минус максимум и минимум)
    int mid = (a + b + c) - max1 - min1;

    // Выводим результат в порядке убывания
    std::cout << "Reshenie: " << max1 << " " << mid << " " << min1 << std::endl;

    return 0;
}