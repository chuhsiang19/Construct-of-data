/*
 *********************************************************************************************
 *模块名称：堆的构建库函数
 *文件名称：Heap.c
 *版   本：V1.0
 *说   明
 *修改记录
 *    版本号         日期            作者            说明
 *     V1.0      2026-12-02     ChuHsiang
 *
 *********************************************************************************************
 */

/******************************************   头文件   ****************************************/
#include "../Header/Heap.h"


void AdjustDown(HPDataType* a,int n,int parent);
/*
 ********************************************************************************************
 *函 数 名 称：HeapCreate
 *说      明：堆的构建
 *参      数：php->堆，a ->堆的数据（数组），n->多少个数
 *返  回  值：无
 *********************************************************************************************
 */
void HeapCreate(HP* php, HPDataType* a, int n) {
    assert(php);
    php->a = (HPDataType*)realloc(php->a,sizeof(HPDataType)*n);
    if (NULL == php->a) {
        perror("realoc fail!");
        exit(-1);
    }

    memcpy(php->a,a,sizeof(HPDataType)*n);
    php->size = php->capacity = n;

    //建堆算法
    for (int i = (n-1-1)/2; i >= 0; --i) {
        AdjustDown(a,n,i);
    }
}

/*
 ********************************************************************************************
 *函 数 名 称：HeapPrint
 *说      明：堆的打印
 *参      数：php->堆
 *返  回  值：无
 *********************************************************************************************
 */
void HeapPrint(HP* php) {
    assert(php);

    for (int i = 0; i < php->size; ++i) {
        printf("%d ",php->a[i]);
    }
    printf("\r\n");
}

/*
 ********************************************************************************************
 *函 数 名 称：HeapInit
 *说      明：堆的初始化
 *参      数：php->堆
 *返  回  值：无
 *********************************************************************************************
 */
void HeapInit(HP* php) {
    assert(php);

    php->a = NULL;
    php->size = php->capacity = 0;
}

/*
 ********************************************************************************************
 *函 数 名 称：HeapDestroy
 *说      明：堆的销毁
 *参      数：php->堆
 *返  回  值：无
 *********************************************************************************************
 */
void HeapDestroy(HP* php) {
    assert(php);

    free(php->a);
    php->a = NULL;
    php->size = php->capacity = 0;
}

void Swap(HPDataType* p1,HPDataType* p2) {
    HPDataType tmp = *p1;
    *p1 = *p2;
    *p2 = tmp;
}

/*
 ********************************************************************************************
 *函 数 名 称：AdjustUp
 *说      明：堆的向上调整
 *参      数：php->堆;child->孩子节点
 *返  回  值：无
 *********************************************************************************************
 */
void AdjustUp(HPDataType* a,int child) {
    int parent = (child-1)/2;

    while (child > 0) {
        if (a[child] < a[parent]) {
            Swap(&a[child],&a[parent]);
            child = parent;
            parent = (child - 1) / 2;
        }else {
            break;
        }
    }
}

/*
 ********************************************************************************************
 *函 数 名 称：HeapPush
 *说      明：堆插入，并保持它是一个堆
 *参      数：php->堆;x->插入的值
 *返  回  值：无
 *********************************************************************************************
 */
void HeapPush(HP* php,HPDataType x) {
    assert(php);

    //扩容
    if (php->size == php->capacity) {
        int newCapacity = php->capacity == 0 ? 4 : php->capacity * 2;
        HPDataType* tmp = (HPDataType*)realloc(php->a,sizeof(HPDataType)*newCapacity);
        if (NULL == tmp) {
            perror("realloc fail!");
            exit(-1);
        }

        php->a = tmp;
        php->capacity = newCapacity;
    }

    php->a[php->size] = x;
    php->size++;

    AdjustUp(php->a,php->size-1);
}

/*
 ********************************************************************************************
 *函 数 名 称：AdjustDown
 *说      明：堆的向下调整
 *参      数：php->堆;parent->父节点；
 *返  回  值：无
 *********************************************************************************************
 */
void AdjustDown(HPDataType* a,int n,int parent) {
    int child = parent * 2 + 1;
    while (child < n) {
        //确认child指向大的孩子
        if (child+1 < n && a[child+1] < a[child]) {
            ++child;
        }

        //1.孩子大于父亲，交换，继续向下调整；
        //2.孩子小于付清，则调整结束
        if (a[child] < a[parent]) {
            Swap(&a[child],&a[parent]);
            parent = child;
            child = parent * 2 + 1;
        }else {
            break;
        }
    }
}

//删除堆顶的数据，并且保持它继续是一个堆 O(logN)
void HeapPop(HP* php) {
    assert(php);
    assert(php->size > 0);

    Swap(&php->a[0],&php->a[php->size - 1]);
    php->size--;

    AdjustDown(php->a,php->size,0);

}

HPDataType HeapTop(HP* php) {
    assert(php);
    assert(php->size > 0);

    return php->a[0];
}

int HeapSize(HP* php) {
    assert(php);

    return php->size;
}

//堆的判空
bool HeapEmpty(HP* php) {
    assert(php);

    return php->size == 0;
}
