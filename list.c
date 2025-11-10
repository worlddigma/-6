
#include <stdio.h>
#include <stdlib.h>
#include "list.h"

// Добавление элемента в начало списка
void addNodeToStart(Node** head, Laptop* laptop) {
    Node* newNode = (Node*)malloc(sizeof(Node)); // Выделяем память род новый узел
    newNode->laptop = laptop; // Сохраняем ноутбук
    newNode->next = *head; // Новый узел указывает на предыдущий первый
    *head = newNode; // Голова списка теперь указывает на новый узел
}

// Удаление первого узла списка
void deleteNodeFromStart(Node** head) {
    if (*head == NULL) return; // Если список пуст, ничего не делается

    Node* temp = *head; // Сохраняем текущую голову
    *head = (*head)->next; // Перемещаем голову на следующий узел
    free(temp); //  Освобождаем память старой головы
}

// Печать всех элементов списка
void printList(Node* head) {
    while (head != NULL) {
        printLaptop(head->laptop); // Печатаем ноутбук в текущем узле
        printf("-------------\n"); // Разделитель
        head = head->next; // Переход к следующему узлу
    }
}

// Удаление всего списка
void deleteList(Node** head) {
    while (*head != NULL) {
        deleteNodeFromStart(head); // Удаляем первый элемент, пока список не пуст
    }
}

// Добавление элемента в упорядоченный список
void addNodeInOrderedList(Node** head, Laptop* laptop) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->laptop = laptop;
    newNode->next = NULL;

    if (*head == NULL || laptopIsLess(laptop, (*head)->laptop)) { // Еесли список пуст или новый ноутбук должен быть первыс
        newNode->next = *head;
        *head = newNode;
        return;
    }

    // Поиск места вставки
    Node* current = *head; 
    while (current->next != NULL && !laptopIsLess(laptop, current->next->laptop)) {
        current = current->next;
    }

    // вставка нового элемента
    newNode->next = current->next;
    current->next = newNode;
}

// Удаление конкретного элемента из списка по значению
void deleteNode(Node** head, Laptop* laptop) {
    Node* temp = *head;
    Node* prev = NULL;

    if (temp != NULL && laptopsAreEqual(temp->laptop, laptop)) { // Если первый узел подлежит удалению
        *head = temp->next;
        free(temp);
        return;
    }

    // Ищем нужный узел
    while (temp != NULL && !laptopsAreEqual(temp->laptop, laptop)) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) return; // Если не найден

    prev->next = temp->next; // Удаляем узел
    free(temp); // Освобождаем память
}