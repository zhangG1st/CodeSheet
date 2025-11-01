#include <iostream>

using namespace std;

/**
 * Created by zg on 2025/10/31.
 */


/**
 * 对以元素k为根的子树进行调整
 * @param a
 * @param k
 * @param len
 */
void headAdjust(int a[], int k, int len) {
    //
    a[0] = a[k];
    for (int i = k * 2; i <= len; i *= 2) {
        if (i < len && a[i] < a[i + 1]) {
            i++;
        }
        if (a[0] >= a[i]) {
            break;
        }
        a[k] = a[i];
        k = i;
    }
    a[k] = a[0];
}

void buildMaxHeap(int a[], int len) {
    for (int i = len >> 1; i > 0; --i) {
        headAdjust(a, i, len);
    }
}

void heapSort(int a[], int len) {
    buildMaxHeap(a, len);
    for (int i = len; i > 1; --i) {
        int t = a[i];
        a[i] = a[1];
        a[1] = i;
        headAdjust(a, 1.
        i - 1);
    }
}

int main() {
    cout << "" << endl;
}
