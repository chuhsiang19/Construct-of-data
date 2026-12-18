// #include <iostream>
#include "../Header/Heap.h"
#include "Heap.c"

void TestHeap01() {
    int array[] = {27,15,19,18,28,34,65,49,25,37};
    HP hp;
    HeapInit(&hp);
    for (int i = 0; i < sizeof(array)/sizeof(int); ++i) {
        HeapPush(&hp,array[i]);
    }

    while (!HeapEmpty(&hp)) {
        printf("%d ",HeapTop(&hp));
        HeapPop(&hp);
    }

    HeapDestroy(&hp);
}

int main() {
    TestHeap01();

    return 0;
}