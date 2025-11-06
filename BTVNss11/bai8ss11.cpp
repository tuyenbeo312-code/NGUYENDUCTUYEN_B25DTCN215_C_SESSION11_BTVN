#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 2, 5, 3, 3}; 
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxCount = 0;   
    int mostValue = arr[0]; 

    for (int i = 0; i < n; i++) {
        int count = 0;

        
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        
        if (count > maxCount) {
            maxCount = count;
            mostValue = arr[i];
        }
       
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
