#include <stdio.h>
#include <windows.h>
#define MAXSIZE 100

// 最大堆结构
typedef struct {
    int data[MAXSIZE];
    int size;   // 当前元素个数
} MaxHeap;

// 上滤：把第p个位置的元素往上调整到正确位置
void PercUp(MaxHeap *H, int p) {
    int x = H->data[p];
    int parent;

    // 不是根，且比父结点大，就往上换
    for (parent = p / 2; parent >= 1 && x > H->data[parent]; p = parent, parent = p / 2) {
        H->data[p] = H->data[parent];
    }
    H->data[p] = x;
}

// 插入一个元素到堆
void Insert(MaxHeap *H, int x) {
    if (H->size >= MAXSIZE - 1) {
        printf("堆满了\n");
        return;
    }

    // 1. 放最后
    H->size++;
    H->data[H->size] = x;

    // 2. 上滤
    PercUp(H, H->size);
}

// 打印当前堆数组
void PrintHeap(MaxHeap *H) {
    for (int i = 1; i <= H->size; i++) {
        printf("%d ", H->data[i]);
    }
    printf("\n");
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    // 原始数组
    int a[] = {79,66,43,83,30,87,38,55,91,72,49,9};
    int n = sizeof(a) / sizeof(a[0]);

    MaxHeap H;
    H.size = 0;  // 初始为空

    printf("=== 逐个插入 + 上滤 建堆全过程 ===\n\n");

    for (int i = 0; i < n; i++) {
        printf("插入：%d\n", a[i]);
        Insert(&H, a[i]);

        printf("插入后堆：");
        PrintHeap(&H);
        printf("------------------------\n");
    }

    printf("\n最终建好的最大堆：");
    PrintHeap(&H);
    return 0;
}