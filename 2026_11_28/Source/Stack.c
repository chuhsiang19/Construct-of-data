//
// Created by ChuHsiang on 26-11-28.
//
#include "../Header/Stack.h"

void StackInit(ST* ps) {
    assert(ps);

    ps->a = (STDataType*)malloc(sizeof(STDataType)*4);
    if (NULL == ps->a) {
        perror("malloc fail");
        exit(-1);
    }

    ps->top = 0;
    ps->capacity = 4;
}

void StackDestroy(ST* ps) {
    assert(ps);

    free(ps->a);
    ps->a = NULL;
    ps->top = ps->capacity = 0;
}

void StackPush(ST* ps,STDataType x) {
    assert(ps);

    if (ps->top == ps->capacity) {
        STDataType* tmp = (STDataType*)realloc(ps->a,ps->capacity * 2 * sizeof(STDataType));
        if (NULL == tmp) {
            perror("realloc fail");
            exit(-1);
        }

        ps->a = tmp;
        ps->capacity *= 2;
    }
    ps->a[ps->top] = x;
    ps->top++;
}

void StackPop(ST* ps) {
    assert(ps);
    assert(!StackEmpty(ps));

    ps->top--;
}

STDataType StackTop(ST* ps) {
    assert(ps);
    assert(!StackEmpty(ps));

    return ps->a[ps->top - 1];
}

bool StackEmpty(ST* ps) {
    assert(ps);

    return ps->top == 0;
}


size_t StackSize(ST* ps) {
    assert(ps);

    return ps->top;
}
