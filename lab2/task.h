/**
 * Представление задачи в системе.
 */

#ifndef TASK_H
#define TASK_H

// представление задачи
typedef struct task {
    char *name;
    int tid;
    int priority;
    int burst;
} Task;

#endif
