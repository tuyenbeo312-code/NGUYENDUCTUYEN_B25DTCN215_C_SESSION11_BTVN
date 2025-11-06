#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][20] = {"tao", "chuoi", "cam", "xoai", "nho"};
    char str[20];
    int i, found = 0;

    printf("Nhap chuoi can tim: ");
    scanf("%s", str);

    for(i = 0; i < 5; i++) {
        if(strcmp(arr[i], str) == 0) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Tim thay tai vi tri %d\n", i);
    else
        printf("Khong tim thay!\n");

    return 0;
}
