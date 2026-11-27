//
// Created by ChuHsiang on 26-11-27.
//

#include "../Header/List.h"

LTNode* BuyListNode(LTDataType x) {
    LTNode* node = (LTNode*)malloc(sizeof(LTNode));
    if (NULL == node) {
        perror("malloc fail");
        exit(-1);
    }

    node->next = NULL;
    node->prev = NULL;
    node->data = x;
    return node;
}

LTNode* LTInit() {
    LTNode* phead = BuyListNode(-1);
    phead->next = phead;
    phead->prev = phead;

    return phead;
}

void LTPushBack(LTNode* phead,LTDataType x) {
    assert(phead);

    LTNode* newnode = BuyListNode(x);
    LTNode* tail = phead->prev;

    tail->next = newnode;
    newnode->prev = tail;

    newnode->next = phead;
    phead->prev = newnode;
}

void LTPopBack(LTNode* phead) {
    assert(phead);
    assert(phead->next != phead);

    LTNode* tail = phead->prev;
    LTNode* tailPrev = tail->prev;

    tailPrev->next = phead;
    phead->prev = tailPrev;
    free(tail);
}

void LTPushFront(LTNode* phead,LTDataType x) {
    assert(phead);

    LTNode* newnode = BuyListNode(x);
    LTNode* first = phead->next;

    phead->next = newnode;
    newnode->next = first;
    newnode->prev = phead;
    first->prev = newnode;
}

void LTPopFront(LTNode* phead) {
    assert(phead);
    assert(phead->next != phead);

    LTNode* first = phead->next;
    LTNode* second = first->next;

    phead->next = second;
    second->prev = phead;
    free(first);
}

LTNode* LTFind(LTNode* phead,LTDataType x) {
    assert(phead);

    LTNode* cur = phead->next;
    while (cur != phead) {
        if (cur->data == x) {
            return cur;
        }
        cur = cur->next;
    }
    return NULL;
}

//在pos之前插入x
void LTInsert(LTNode* pos,LTDataType x) {
    assert(pos);

    LTNode* prev = pos->prev;
    LTNode* newnode = BuyListNode(x);

    prev->next = newnode;
    newnode->prev = prev;
    newnode->next = pos;
    pos->prev = newnode;
}

void LTErase(LTNode* pos) {
    assert(pos);

    LTNode* prev = pos->prev;
    LTNode* next = pos->next;
    prev->next = next;
    next->prev = prev;

    free(pos);
}

bool LTEmpty(LTNode* phead) {
    assert(phead);

    return phead->next == phead;
}

size_t LTSize(LTNode* phead) {
    assert(phead);

    size_t size = 0;
    LTNode* cur = phead->next;
    while (cur != phead) {
        ++size;
        cur = cur->next;
    }
    return size;
}

void LTPrint(LTNode* phead) {
    assert(phead);

    LTNode* cur = phead->next;
    while (cur != phead) {
        printf("%d ",cur->data);
        cur = cur->next;
    }
    printf("\n");
}

void LTDestroy(LTNode* phead) {
    assert(phead);

    LTNode* cur = phead->next;
    while (cur != phead) {
        LTNode* next = cur->next;
        free(cur);

        cur = next;
    }
    free(phead);
}