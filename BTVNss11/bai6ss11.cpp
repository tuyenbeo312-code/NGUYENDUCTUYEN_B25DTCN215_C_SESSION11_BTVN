#include <stdio.h>

int main() {
    int arr[] = {12, 45, 23, 89, 54, 89, 33};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        printf("Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }

    int max1, max2;
    
    
    if (arr[0] > arr[1]) {
        max1 = arr[0];
        max2 = arr[1];
    } else {
        max1 = arr[1];
        max2 = arr[0];
    }

   
    for (int i = 2; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    if (max1 == max2)
        printf("Khong co phan tu lon thu hai trong mang!\n");
    else
        printf("Phan tu lon nhat: %d\nPhan tu lon thu hai: %d\n", max1, max2);

    return 0;
}
