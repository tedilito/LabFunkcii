/*
Задача 3:
Да се състави конзолно приложение за намиране на х* в ред на Фурие.
Натрупването на междинната сума да се прекрати, когато поредния член стане по-малък от 10^-8.
Формулата за пресмятане е: х* = 1/2 х1 + 1/2 х2 + 3/4 х3 + ... + хn.
Да се сравни получената стойност със стойността, получена чрез използване на функция exp().
Упътване: Да се използва функция за намиране стойността на n!.
*/

#include <stdio.h>
#include <math.h>

double factorial(int n) {
    double f = 1.0;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    return f;
}

int main() {
    double sum = 0.0;
    int n = 1;
    double currentMember;

    do {
        currentMember = (double)n / factorial(n);
        sum += currentMember;
        n++;
    } while (currentMember >= 1e-8);

    printf("Приближена стойност: %.10f\n", sum);
    printf("Стойност чрез exp(1): %.10f\n", exp(1));

    return 0;
}