#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include "laptop.h"

void initLaptop(Laptop* laptop, const char* manufacturer, const char* cpu_model, int has_gpu) { // Инициализация структуры ноутбука
    strncpy(laptop->manufacturer, manufacturer, STRING_LENGTH - 1); // Копируем строку производителя в структуру
    laptop->manufacturer[STRING_LENGTH - 1] = '\0'; // Завершение строки

    strncpy(laptop->cpu_model, cpu_model, STRING_LENGTH - 1); // Копируем модель процессора
    laptop->cpu_model[STRING_LENGTH - 1] = '\0';

    laptop->has_gpu = has_gpu; // Устанавливаем наличие видеокарты
}

// Вывод информации о ноутбуке
void printLaptop(const Laptop* laptop) {
    printf("Производитель: %s\n", laptop->manufacturer);
    printf("Модель процессора: %s\n", laptop->cpu_model);
    printf("Игровая видеокарта: %s\n", laptop->has_gpu ? "Да" : "Нет");
}

// Сравнение ноутбуков на равенство по всем полям
bool laptopsAreEqual(const Laptop* l1, const Laptop* l2) {
    return strcmp(l1->manufacturer, l2->manufacturer) == 0 &&
        strcmp(l1->cpu_model, l2->cpu_model) == 0 &&
        l1->has_gpu == l2->has_gpu;
}

// Сравнение "меньше" - по алфавиту производителя
bool laptopIsLess(const Laptop* l1, const Laptop* l2) {
    return strcmp(l1->manufacturer, l2->manufacturer) < 0;
}