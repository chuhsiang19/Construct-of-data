//
// Created by ChuHsiang on 26-11-27.
//

#ifndef LIST_H
#define LIST_H

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <stdbool.h>

typedef int LTDataType;
typedef struct ListNode {
    struct ListNode* next;
    struct ListNode* prev;
    LTDataType data;
}LTNode;

LTNode* BuyListNode(LTDataType x);
LTNode* LTInit();
void LTPushBack(LTNode* phead,LTDataType x);
void LTPopBack(LTNode* phead);

void LTPushFront(LTNode* phead,LTDataType x);
void LTPopFront(LTNode* phead);

LTNode* LTFind(LTNode* phead,LTDataType x);
void LTInsert(LTNode* pos,LTDataType x);
void LTErase(LTNode* pos);
bool LTEmpty(LTNode* phead);
size_t LTSize(LTNode* phead);
void LTDestroy(LTNode* phead);
void LTPrint(LTNode* phead);

#endif //LIST_H
