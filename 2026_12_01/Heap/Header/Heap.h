#ifndef HEAP_H
#define HEAP_H

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

typedef int HPDataType;
typedef struct Heap {
    HPDataType* a;
    int size;
    int capacity;
}HP;

//堆的构建
void HeapCreate(HP* php, HPDataType* a, int n);
void HeapPrint(HP* php);
void HeapInit(HP* php);
void HeapDestroy(HP* php);

//保持它继续是一个堆 O(logN)
void HeapPush(HP* php,HPDataType x);

//删除堆顶的数据，并且保持它继续是一个堆 O(logN)
void HeapPop(HP* php);

HPDataType HeapTop(HP* php);

int HeapSize(HP* php);

//堆的判空
bool HeapEmpty(HP* php);

#endif //HEAP_H
