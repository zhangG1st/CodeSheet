#include <iostream>

using namespace std;

/**
 * Created by zg on 2025/10/31.
 * 快排：（不稳定排序）
 * 基于分治法：在表 L[1…n] 中任取一个元素pivot作为枢纽（通常去首元素）, 通过一趟排序将表划分为独立的两部分 L[1…k-1] 和 L[k+1…n],
 * 使得 L[1…k-1] 的元素都小于pivot, L[k+1…n]的元素都大于等于pivot。pivot最终放在了L[k]上，这个过程称为一次划分。然后递归地对两个子表重复上述过程，直至每部分内只有一个元素或者为空为止。
 *
 * 大体是这样    [] K []  , 由于L[k]的最终位置是确定了的，所以partition是求 第k小元素 或者 第k大元素 问题的关键工具。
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
