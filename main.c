
#include <stdio.h>
#include <stdlib.h>
#include "laptop.h"
#include "list.h"
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");
    printf("==== Список ноутбуков ====\n");

    // Выделяем память и инициализируем первый ноутбук
    Laptop* l1 = (Laptop*)malloc(sizeof(Laptop));
    initLaptop(l1, "Lenovo", "Intel Core i7", 1); //Производитель, модель процессора, игровая видеокарта

    // Второй ноутбук
    Laptop* l2 = (Laptop*)malloc(sizeof(Laptop));
    initLaptop(l2, "Asus", "Ryzen 5", 0);

    // Третий ноутбук
    Laptop* l3 = (Laptop*)malloc(sizeof(Laptop));
    initLaptop(l3, "HP", "Intel Core i5", 1);

    // Создаем указатель на голову списка и инициализируем его как NULL
    Node* laptopList = NULL;

    // Добавляем ноутбуки в начало списка (ро одному)
    addNodeToStart(&laptopList, l1); // Lenovo
    addNodeToStart(&laptopList, l2); // Asus
    addNodeToStart(&laptopList, l3); // HP

    // Выводим содержимое списка
    printList(laptopList);

    // Удаляем первый элемент списка (HP)
    deleteNodeFromStart(&laptopList);
    printf("\n==== Список после удаления первого элемента ====\n");
    printList(laptopList); // Останутся Asus и Lenovo

    deleteList(&laptopList);
    printf("\n==== Список после удаления всех элементов ====\n");
    printList(laptopList); // Останутся нифига

    // Добавляем 4 ноутбука
    Laptop* l4 = (Laptop*)malloc(sizeof(Laptop));
    initLaptop(l1, "Apple", "Intel Core i10", 1);
    initLaptop(l2, "Acer", "Intel Core i5", 0);
    initLaptop(l3, "Lenovo", "Intel Core i3", 1);
    initLaptop(l4, "Dell", "Intel Core i9", 0);
    addNodeInOrderedList(&laptopList, l1);
    addNodeInOrderedList(&laptopList, l2);
    addNodeInOrderedList(&laptopList, l3);
    addNodeInOrderedList(&laptopList, l4);

    // Выводим обновленный упорядоченный список
    printf("\n==== Упорядоченный список после добавления 4 ноутбуков ====\n");
    printList(laptopList);

    // удаляем Acer
    deleteNode(&laptopList,l1);
    printf("\n==== Список после удаления второго элемента ====\n");
    printList(laptopList); // Останутся три

    // Очищаем весь список  и освобождаем память
    deleteList(&laptopList);

    return 0;
}