#include <stdio.h>

int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 3, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                
                for (int k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;  
                j--;   
            }
        }
    }

    printf("\nMang sau khi loai bo trung lap: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
