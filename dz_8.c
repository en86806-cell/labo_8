#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "RUS");

    int n_start, n_end, step;

    
    printf("Табулирование функции (Вариант 13):\n");
    printf("f(n) = 1/3^2 + 1/5^2 + ... + 1/(2n+1)^2\n\n");

    
    printf("Введите начальное значение n: ");
    scanf("%d", &n_start);

    printf("Введите конечное значение n: ");
    scanf("%d", &n_end);

    printf("Введите шаг табуляции: ");
    scanf("%d", &step);

    
    if (step <= 0) {
        printf("Ошибка: шаг должен быть больше нуля!\n");
        return 1;
    }

    printf("\n-------------------------\n");
    printf("| %7s | %13s |\n", "n", "f(n)");
    printf("-------------------------\n");

    for (int n = n_start; n <= n_end; n += step) {
        double sum = 0.0;

        for (int k = 1; k <= n; k++) {

            double denominator = 2.0 * k + 1.0;
            sum += 1.0 / (denominator * denominator);
        }

        printf("| %7d | %13.6f |\n", n, sum);
    }

    printf("-------------------------\n");

    return 0;
}