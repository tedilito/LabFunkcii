/*
Задача 1:
Да се създаде конзолно приложение, което пресмята лицата на различни фигури: кръг, триъгълник, правоъгълник.
Пресмятането да се извършва с отделни функции.
В проекта да се включи функция, която проверява дали стойностите за страните на триъгълника са валидни.
*/

#include <stdio.h>
#include <math.h>




float areaCircle(float r) {
	float pi = 3.14;
    return pi * r * r;
}

float areaTriangle(float a, float b, float c) {
    if (a + b > c && a + c > b && b + c > a) {
        float s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
    else {
        printf("Невалиден триъгълник.\n");
        return -1;
    }
}

float areaRectangle(float w, float h) {
    return w * h;
}

int main() {
    int choice;
    printf("Избери фигура (1-Кръг, 2-Триъгълник, 3-Правоъгълник): ");
    scanf_s("%d", &choice);

    if (choice == 1) {
        float r;
        printf("Въведи радиус: ");
        scanf_s("%f", &r);
        printf("Лице на кръг: %.2f\n", areaCircle(r));
    }
    else if (choice == 2) {
        float a, b, c;
        printf("Въведи страните на триъгълника: ");
        scanf_s("%f %f %f", &a, &b, &c);
        float result = areaTriangle(a, b, c);
        if (result != -1) printf("Лице на триъгълник: %.2f\n", result);
    }
    else if (choice == 3) {
        float w, h;
        printf("Въведи ширина и височина: ");
        scanf_s("%f %f", &w, &h);
        printf("Лице на правоъгълник: %.2f\n", areaRectangle(w, h));
    }
    else {
        printf("Невалиден избор.\n");
    }

}
