//
// Created by ChuHsiang on 26-12-4.
//
#include "../Header/Queue.h"

void queueInit(Queue* pq) {
    assert(pq);

    pq->heade = NULL;
    pq->tail = NULL;
    pq->size = 0;
}

void queueDestroy(Queue* pq) {
    assert(pq);

    QNode* cur = pq->heade;
    while (cur) {
        QNode* del = cur;
        cur = cur->next;

        free(del);
    }

    pq->heade = pq->tail = NULL;
    pq->size = 0;
}

void queuePush(Queue* pq,QDataType x) {
    assert(pq);

    QNode* newnode = (QNode*)malloc(sizeof(QNode));
    if (newnode == NULL) {
        perror("malloc fail!");
        exit(-1);
    }

    newnode->data = x;
    newnode->next = NULL;

    if (pq->tail == NULL) {
        pq->heade = pq->tail = newnode;
    }else {
        pq->tail->next = newnode;
        pq->tail = newnode;
    }
    pq->size++;
}

void queuePop(Queue* pq) {
    assert(pq);
    assert(!queueEmpty(pq));

    if (pq->heade->next == NULL) {
        free(pq->heade);
        pq->heade = pq->tail = NULL;
    }else {
        QNode* del = pq->heade;
        pq->heade = pq->heade->next;

        free(del);
    }

    pq->size--;
}


QDataType queueFront(Queue* pq) {
    assert(pq);
    assert(!queueEmpty(pq));

    return pq->heade->data;
}

QDataType queueBack(Queue* pq) {
    assert(pq);
    assert(!queueEmpty(pq));

    return pq->tail->data;
}

bool queueEmpty(Queue* pq) {
    assert(pq);

    return pq->heade == NULL && pq->tail == NULL;
}
size_t queueSize(Queue* pq) {
    assert(pq);

    return pq->size;
}
