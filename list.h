
#ifndef LIST_H
#define LIST_H

#include "laptop.h"

// Структура для узла односвязного списка
typedef struct Node {
    Laptop* laptop;        // Указатель на объект Laptop
    struct Node* next;     // Указатель на следующий узел
} Node;

// Прототипы функций для работы со списком
void addNodeToStart(Node** head, Laptop* laptop); // Добавить в начало
void deleteNodeFromStart(Node** head); // Удалить из начала
void printList(Node* head); // Печать всех узлов
void deleteList(Node** head); // Удаление всего списка
void addNodeInOrderedList(Node** head, Laptop* laptop);  // Добавление в упорядоченный список
void deleteNode(Node** head, Laptop* laptop);  // Удаление конкретного ноутбука

#endif
