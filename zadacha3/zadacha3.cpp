/*
Задача 2:
Да се дефинира функция, която намира разстояние между две точки, координатите на които се предават като параметри.
Общата дължина на начупена линия да се намери чрез конзолно приложение, което намира разстояние между две точки,
координатите на които се съхраняват в два отделни масива – x-координатите и y-координатите.
*/

#include <stdio.h>
#include <math.h>

float distance(float x1, float y1, float x2, float y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

int main() {
    int n;
    printf("Брой точки: ");
    scanf_s("%d", &n);

    float x[100], y[100];
    for (int i = 0; i < n; i++) {
        printf("Координати на точка %d (x y): ", i + 1);
        scanf_s("%f %f", &x[i], &y[i]);
    }

    float totalLength = 0;
    for (int i = 0; i < n - 1; i++) {
        totalLength += distance(x[i], y[i], x[i + 1], y[i + 1]);
    }

    printf("Обща дължина на начупената линия: %.4f\n", totalLength);
    
}