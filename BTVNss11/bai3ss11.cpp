#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5; 
    int x, left = 0, right = n - 1, mid;
    int found = -1;

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    while (left <= right) {
        mid = (left + right) / 2; 

        if (arr[mid] == x) {      
            found = mid;
            break;
        } else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (found != -1)
        printf("Tim thay %d tai vi tri %d\n", x, found);
    else
        printf("Khong tim thay %d trong mang\n", x);

    return 0;
}
