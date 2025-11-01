#include <iostream>

using namespace std;

/**
 * Created by zg on 2025/10/31.
 * <p>快排：（不稳定排序）
 * <p>基于分治法：在表 L[1…n] 中任取一个元素pivot作为枢纽（通常去首元素）, 通过一趟排序将表划分为独立的两部分 L[1…k-1] 和 L[k+1…n],
 * 使得 L[1…k-1] 的元素都小于pivot, L[k+1…n]的元素都大于等于pivot。pivot最终放在了L[k]上，这个过程称为一次划分。然后递归地对两个子表重复上述过程，直至每部分内只有一个元素或者为空为止。
 *
 * <p>大体是这样    [] K []  , 由于L[k]的最终位置是确定了的，所以partition是求 第k小元素 或者 第k大元素 问题的关键工具。
 * @see <a href="https://leetcode.cn/problems/kth-largest-element-in-an-array/description/">Leetcode-215. 数组中的第K个最大元素</a>
 */

int partition(int a[], int low, int high) {
    //  在子数组 [left, right] 中随机选择一个基准元素 pivot
    int i = (high + low) / 2;
    int pivot = a[i];
    a[i] = a[low];
    a[low] = pivot;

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


/****************      Find Kth Largest Num       *********************/
int getKthLargest(int nums[], int low, int high, int k) {
    int pos = partition(nums, low, high);
    if (pos == k) {
        return nums[pos];
    }
    if (pos > k) {
        return getKthLargest(nums, low, pos - 1, k);
    }
    return getKthLargest(nums, pos + 1, high, k);
}

int findKthLargest(int nums[], int numsSize, int k) {
    return getKthLargest(nums, 0, numsSize - 1, numsSize - k);
}

/****************   End Find Kth Largest Num       *****************/










int main() {
    int a[] = {49, 38, 65, 97, 76, 13, 27, 49};
    quickSort(a, 0, 7);
    for (int i: a) {
        cout << i << " ";
    }
    cout << endl << endl;

    // test getKthLargest
    cout << "第3大：" << findKthLargest(a, 8, 3) << endl;
}
