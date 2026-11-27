#include <iostream>
#include "../Header/List.h"
#include "../Source/List.c"

void TestList01() {
    LTNode* phead = LTInit();
    LTPushBack(phead,1);
    LTPushBack(phead,2);
    LTPushBack(phead,3);
    LTPushBack(phead,4);
    LTPushBack(phead,5);
    LTPrint(phead);

    LTPopBack(phead);
    LTPrint(phead);
    LTPopBack(phead);
    LTPrint(phead);

}

int main() {
    // std::cout << "Hello, World!" << std::endl;
    TestList01();

    return 0;
}