#define _CRT_SECURE_NO_WARNINGS
#ifndef LAPTOP_H
#define LAPTOP_H

#include <stdbool.h>

#define STRING_LENGTH 20 // Максимальная длина строка

// Структура для ноутбука
typedef struct {
    char manufacturer[STRING_LENGTH]; // Фирма-производитель
    char cpu_model[STRING_LENGTH]; // Модель процессора
    int has_gpu;  // Наличие игровой видеокарты (1 - Да, 0 - Нет)
} Laptop;

// Прототипы функций
void initLaptop(Laptop* laptop, const char* manufacturer, const char* cpu_model, int has_gpu); // Прототип функции инициализации структуры
void printLaptop(const Laptop* laptop); // Прототип функции вывода информации о ноутбуке
bool laptopsAreEqual(const Laptop* l1, const Laptop* l2); // Прототип функции сравнения на равенство
bool laptopIsLess(const Laptop* l1, const Laptop* l2); // Прототип функции "меньше" - сравнивает по производителю

#endif

