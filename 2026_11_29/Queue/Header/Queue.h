//
// Created by ChuHsiang on 26-12-4.
//

#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include <stdlib.h>

typedef int QDataType;
typedef struct QueueNode {
    QDataType data;
    struct QueueNode* next;
}QNode;

typedef struct Queue {
    QNode* heade;
    QNode* tail;
    size_t size;
}Queue;

void queueInit(Queue* pq);
void queueDestroy(Queue* pq);
void queuePush(Queue* pq,QDataType x);
void queuePop(Queue* pq);
QDataType queueFront(Queue* pq);
QDataType queueBack(Queue* pq);
bool queueEmpty(Queue* pq);
size_t queueSize(Queue* pq);


#endif //QUEUE_H
