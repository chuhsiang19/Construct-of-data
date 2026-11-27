#include <iostream>
#include "../Header/Stack.h"
#include "../Source/Stack.c"

void TestStack() {
    ST st;
    StackInit(&st);
    StackPush(&st,1);
    StackPush(&st,2);
    StackPush(&st,3);
    StackPush(&st,4);
    StackPush(&st,5);

    printf("size: %d\n",StackSize(&st));
    printf("size: %d\n",st.top+1);
}

int main() {
    // std::cout << "Hello, World!" << std::endl;
    TestStack();

    return 0;
}