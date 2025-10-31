#include <iostream>

using namespace std;

/**
 * Created by zg on 2025/10/31.
 */

/**
 * 简单选择排序
 * @param array 顺序表
 * @param n 表长
 */
void selectSort(int array[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int min = i;
        for (int j = i + 1; j < n; ++j) {
            if (array[j] < array[min]) {
                min = j;
            }
        }
        if (min != i) {
            // swap
            int t = array[i];
            array[i] = array[min];
            array[min] = t;
        }
    }
}


void print(int array[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << array[i] << " ";
    }
    cout << endl;
}

int main() {
    int array01[] = {87, 45, 78, 32, 17, 65, 53, 9};
    selectSort(array01, 8);
    print(array01, 8);
}
