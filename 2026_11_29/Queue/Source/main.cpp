// #include <iostream>

#include "../Header/Queue.h"
#include "Queue.c"
#include <stdio.h>

void testQueue() {
    Queue q;
    queueInit(&q);
    queuePush(&q,11);
    queuePush(&q,22);

    printf("%d ", queueFront(&q));

    queuePush(&q,33);
    queuePush(&q,44);
    printf("%d\n",queueSize(&q));
    printf("%d\n",queueEmpty(&q));
    printf("%d\n",queueFront(&q));
    printf("%d\n",queueBack(&q));

    while (!queueEmpty(&q)) {
        printf("%d ",queueFront(&q));
        queuePop(&q);
    }
    printf("\n");

    printf("%d\n",queueSize(&q));
    printf("%d\n",queueEmpty(&q));

    queueDestroy(&q);
}

int main() {
    testQueue();

    return 0;
}

// int main() {
//     std::cout << "Hello, World!" << std::endl;
//     return 0;
// }