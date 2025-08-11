#include <stdio.h>

int main(void) {
    int choice, element;
    int arr[100];
    do {
        printf("================= MENU =================\n");
        printf("1. Nhap phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Dem so luong cac so nguyen to co trong mang\n");
        printf("4. Tim gia tri lon thu 2 trong mang, khong duoc sap xep mang\n");
        printf("5. Them mot phan tu vao vi tri ngau nhien trong mang, phan tu moi them vao mang va vi tri them vao phai do nguoi dung nhap vao\n");
        printf("6. Xoa phan tu tai mot vi tri cu the (Nguoi dung nhap vi tri)\n");
        printf("7. Sap xep mang theo thu tu tang dan (Selection sort)\n");
        printf("8. Cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong (Linear search)\n");
        printf("9. Sap xep lai mang va hien thi ra toan bo phan tu co trong mang sao cho toan bo so chan dung truoc, so le dung sau\n");
        printf("10. Dao nguoc thu tu cua cac phan tu co trong mang\n");
        printf("11. THOAT MENU\n");
        printf("=====> Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhap so phan tu co trong mang:");
                scanf("%d", &element);
                for (int i = 0; i < element; i++) {
                    printf("Nhap phan tu thu %d:", i+1);
                    scanf("%d", &arr[i]);
                }
                break;
            case 2:
                if (element < 1) {
                    printf("PHAN TU TRONG. VUI LONG NHAP LAI\n\n");
                }else {
                    for (int i = 0; i < element; i++) {
                        printf("arr[%d] = %d\n", i, arr[i]);
                    }
                }
                break;
            case 3:
                int count = 0;
                for (int i = 0; i < element; i++) {
                    int n = arr[i];
                    int isPrime = 1;
                    if (n < 2) {
                        isPrime = 0;
                    } else {
                        for (int j = 2; j * j <= n; j++) {
                            if (n % j == 0) {
                                isPrime = 0;
                                break;
                            }
                        }
                    }
                    if (isPrime) {
                        count++;
                    }
                }
                printf("Co %d so nguyen to trong mang\n\n", count);
                break;
            case 4:
                if (element < 2) {
                    printf("MANG KHONG DU PHAN TU\n\n");
                } else {
                    int max1 = arr[0], max2 = -1;
                    for (int i = 1; i < element; i++) {
                        if (arr[i] > max1) {
                            max2 = max1;
                            max1 = arr[i];
                        } else if (arr[i] > max2 && arr[i] != max1) {
                            max2 = arr[i];
                        }
                    }
                    if (max2 == -1) {
                        printf("KHONG CO GIA TRI LON THU 2\n");
                    }
                    else {
                        printf("Gia tri lon thu 2: %d\n\n", max2);
                    }
                }
                break;
            case 5:
                int position, value;
                printf("Nhap vi tri can them (0 -> %d): ", element);
                scanf("%d", &position);
                if (position < 0 || position > element) {
                    printf("VI TRI KHONG HOP LE. VUI LONG THU LAI!!!\n\n");
                } else {
                    printf("Nhap gia tri: ");
                    scanf("%d", &value);
                    for (int i = element; i > position; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[position] = value;
                    element++;
                }
                for (int i = 0; i < element; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 6:
                int pos;
                printf("Nhap vi tri can xoa (0 -> %d): ", element - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= element) {
                    printf("VI TRI KHONG HOP LE. VUI LONG NHAP LAI!!!\n");
                } else {
                    for (int i = pos; i < element - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    element--;
                }
                for (int i = 0; i < element; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 7:
                for (int i = 0; i < element - 1; i++) {
                    int minIndex = i;
                    for (int j = i + 1; j < element; j++) {
                        if (arr[j] < arr[minIndex]) {
                            minIndex = j;
                        }
                    }
                    if (minIndex != i) {
                        int temp = arr[i];
                        arr[i] = arr[minIndex];
                        arr[minIndex] = temp;
                    }
                }
                for (int i = 0; i < element; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 8:
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < element; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("KHONG TIM THAY GIA TRI. VUI LONG THU LAI!!!\n");
                }
                break;
            case 9:
                int temp[100], index = 0;
                for (int i = 0; i < element; i++) {
                    if (arr[i] % 2 == 0) {
                        temp[index++] = arr[i];
                    }
                }
                for (int i = 0; i < element; i++) {
                    if (arr[i] % 2 != 0) {
                        temp[index++] = arr[i];
                    }
                }
                for (int i = 0; i < element; i++) {
                    arr[i] = temp[i];
                }
                printf("DA SAP XEP CHAN TRUOC, LE SAU\n");
                for (int i = 0; i < element; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 10:
                for (int i = 0; i < element / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[element - 1 - i];
                    arr[element - 1 - i] = temp;
                }
                printf("DA DAO NGUOC MANG\n");
                for (int i = 0; i < element; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 11:
                printf("BAN DA THOAT CHUONG TRINH!!!\n\n");
                break;
            default:
                printf("lUA CHON KHONG HOP LE. VUI LONG CHON LAI!!!\n\n");
                break;
        }
    }while (choice != 11);
    return 0;
}


