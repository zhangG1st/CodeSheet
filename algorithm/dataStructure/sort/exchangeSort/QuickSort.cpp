#include <iostream>

using namespace std;

/**
 * Created by zg on 2025/10/31.
 */

int partition(int a[], int low, int high) {
    int pivot = a[low];
    while (low < high) {
        while (low < high && a[high] >= pivot) {
            --high;
        }
        a[low] = a[high];
        while (low < high && a[low] <= pivot) {
            ++low;
        }
        a[high] = a[low];
    }
    a[low] = pivot;
    return low;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivotPost = partition(a, low, high);
        quickSort(a, low, pivotPost - 1);
        quickSort(a, pivotPost + 1, high);
    }
}

int main() {
    int a[] = {49, 38, 65, 97, 76, 13, 27, 49};
    quickSort(a, 0, 7);
    for (int i: a) {
        cout << i << " ";
    }
}
