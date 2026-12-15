#include <stdio.h>

int main() {
    int n = 15;
    int arr[15] = {217, 349, 163, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};

    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }


}