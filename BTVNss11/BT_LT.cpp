#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main() {
    int i, n, indexMax;
    int choice, sortChoice, isSorted = 0;
    int temp, valueInsert, index, valueSearch;
    int numbers[100]; 
    int currentIndex = 0; 
    int sum;
    float avg;

    do {
        printf("\n********** MENU **********");
        printf("\n1. Nhap gia tri n phan tu");
        printf("\n2. In gia tri cac phan tu cua mang");
        printf("\n3. Tinh va in tong, trung binh cong cac phan tu cua mang");
        printf("\n4. In ra gia tri lon nhat va nho nhat cua mang");
        printf("\n5. Sap xep mang");
        printf("\n6. Tim kiem phan tu theo gia tri nhap vao tu ban phim");
        printf("\n7. Xoa phan tu theo chi so phan tu nhap tu ban phim");
        printf("\n8. Chen 1 phan tu vao mang voi chi so va gia tri nhap tu ban phim");
        printf("\n9. Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim");
        printf("\n10. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: {
            printf("Nhap vao so phan tu can nhap: ");
            scanf("%d", &n);
            if (currentIndex + n <= 100) {
                for (i = 0; i < n; i++) {
                    printf("numbers[%d] = ", currentIndex);
                    scanf("%d", &numbers[currentIndex]);
                    currentIndex++;
                }
            } else {
                printf("Mang khong du de them %d phan tu!!!\n", n);
            }
            break;
        }

        case 2: {
            printf("Cac phan tu cua mang la: ");
            for (i = 0; i < currentIndex; i++) {
                printf("%d ", numbers[i]);
            }
            printf("\n");
            break;
        }

        case 3: {
            sum = 0;
            for (i = 0; i < currentIndex; i++) {
                sum += numbers[i];
            }
            avg = (float)sum / currentIndex;
            printf("Tong cac phan tu: %d\n", sum);
            printf("Trung binh cong: %.2f\n", avg);
            break;
        }

        case 4: {
            if (currentIndex == 0) {
                printf("Mang rong!\n");
                break;
            }
            int max = numbers[0], min = numbers[0];
            for (i = 1; i < currentIndex; i++) {
                if (numbers[i] > max) max = numbers[i];
                if (numbers[i] < min) min = numbers[i];
            }
            printf("Gia tri lon nhat: %d\n", max);
            printf("Gia tri nho nhat: %d\n", min);
            break;
        }

        case 5: {
            printf("\n1. Bubble Sort tang dan");
            printf("\n2. Selection Sort giam dan");
            printf("\n3. Insertion Sort tang dan");
            printf("\nLua chon cua ban: ");
            scanf("%d", &sortChoice);

            switch (sortChoice) {
            case 1: {
                for (i = 0; i < currentIndex - 1; i++) {
                    for (int j = 0; j < currentIndex - i - 1; j++) {
                        if (numbers[j] > numbers[j + 1]) {
                            temp = numbers[j];
                            numbers[j] = numbers[j + 1];
                            numbers[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan (Bubble Sort)\n");
                break;
            }

            case 2: {
                for (i = 0; i < currentIndex - 1; i++) {
                    int maxIndex = i;
                    for (int j = i + 1; j < currentIndex; j++) {
                        if (numbers[j] > numbers[maxIndex])
                            maxIndex = j;
                    }
                    temp = numbers[i];
                    numbers[i] = numbers[maxIndex];
                    numbers[maxIndex] = temp;
                }
                printf("Mang da duoc sap xep giam dan (Selection Sort)\n");
                break;
            }

            case 3: {
                for (i = 1; i < currentIndex; i++) {
                    int key = numbers[i];
                    int j = i - 1;
                    while (j >= 0 && numbers[j] > key) {
                        numbers[j + 1] = numbers[j];
                        j--;
                    }
                    numbers[j + 1] = key;
                }
                printf("Mang da duoc sap xep tang dan (Insertion Sort)\n");
                break;
            }

            default:
                printf("Lua chon khong hop le!\n");
            }
            break;
        }

        case 6: {
            printf("Nhap gia tri can tim: ");
            scanf("%d", &valueSearch);
            int found = -1;
            for (i = 0; i < currentIndex; i++) {
                if (numbers[i] == valueSearch) {
                    found = i;
                    break;
                }
            }
            if (found != -1)
                printf("Tim thay gia tri %d tai vi tri %d\n", valueSearch, found);
            else
                printf("Khong tim thay gia tri nay!\n");
            break;
        }

        case 7: {
            printf("Nhap chi so muon xoa: ");
            scanf("%d", &index);
            if (index < 0 || index >= currentIndex) {
                printf("Chi so khong hop le!\n");
            } else {
                for (i = index; i < currentIndex - 1; i++) {
                    numbers[i] = numbers[i + 1];
                }
                currentIndex--;
                printf("Da xoa phan tu tai chi so %d\n", index);
            }
            break;
        }

        case 8: {
            printf("Nhap chi so va gia tri muon chen: ");
            scanf("%d%d", &index, &valueInsert);
            if (index < 0 || index > currentIndex || currentIndex >= 100) {
                printf("Chi so khong hop le hoac mang da day!\n");
            } else {
                for (i = currentIndex; i > index; i--) {
                    numbers[i] = numbers[i - 1];
                }
                numbers[index] = valueInsert;
                currentIndex++;
                printf("Da chen thanh cong!\n");
            }
            break;
        }

        case 9: {
            printf("Nhap gia tri can xoa: ");
            scanf("%d", &valueSearch);
            int newSize = 0;
            for (i = 0; i < currentIndex; i++) {
                if (numbers[i] != valueSearch) {
                    numbers[newSize++] = numbers[i];
                }
            }
            currentIndex = newSize;
            printf("Da xoa tat ca phan tu co gia tri = %d\n", valueSearch);
            break;
        }

        case 10: {
            printf("Thoat chuong trinh.\n");
            exit(0);
        }

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (true);

    return 0;
}
