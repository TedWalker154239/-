#include <stdio.h>
#include <windows.h>
#define MAXSIZE 100

typedef struct {
    int data[MAXSIZE];
    int size;
} MaxHeap;

// 下滤
void PercDown(MaxHeap *H, int p) {
    int x = H->data[p];
    int parent, child;

    for (parent = p; 2*parent <= H->size; parent = child) {
        child = 2*parent;
        // 找比较大的儿子
        if (child != H->size && H->data[child] < H->data[child+1]) {
            child++;
        }
        if (x >= H->data[child]) break;
        H->data[parent] = H->data[child];
    }
    H->data[parent] = x;
}

// 批量建堆
void BuildHeap(MaxHeap *H) {
    for (int i = H->size / 2; i >= 1; i--) {
        PercDown(H, i);
    }
}

void PrintHeap(MaxHeap *H) {
    for (int i = 1; i <= H->size; i++) {
        printf("%d ", H->data[i]);
    }
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int a[] = {79,66,43,83,30,87,38,55,91,72,49,9};
    int n = sizeof(a)/sizeof(a[0]);

    MaxHeap H;
    H.size = n;

    // 先全部放进数组
    for (int i = 0; i < n; i++) {
        H.data[i+1] = a[i];
    }

    printf("=== 批量调整法 + 下滤 建堆 ===\n");
    BuildHeap(&H);

    printf("结果：");
    PrintHeap(&H);

    return 0;
}