/**
 * структура данных списка, содержащая задачи в системе
 */

#include "task.h"

struct node {
    Task *task;
    struct node *next;
};

// операции вставки и удаления.
void insert(struct node **head, Task *task);
void append(struct node **head, Task *task);
void delete(struct node **head, Task *task);
void traverse(struct node *head);
