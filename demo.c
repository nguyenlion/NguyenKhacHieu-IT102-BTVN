#include <stdio.h>  
#include <stdbool.h> 


bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int choice, a[100], n = 0;

    do {
        printf("\n1.Nhap so phan tu va gia tri cho mang\n");
		printf("2.In ra gia tri cac phan tu trong mang\n");
		printf("3.Tim gia tri nho nhat va lon nha trong mang\n");
		printf("4. In ra tong cua tat ca cac phan tu\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang tang dan\n");
        printf("8. Tim kiem phan tu trong mang\n");
        printf("9. In ra cac so nguyen to trong mang\n");
        printf("10. Sap xep mang tang dan\n");
        printf("0. Thoat\n");
        printf("Moi ban nhap lua chon :");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                break;

            case 2:
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
                break;

            case 3: {
                int min = a[0], max = a[0];
                for (int i = 1; i < n; i++) {
                    if (a[i] < min) min = a[i];
                    if (a[i] > max) max = a[i];
                }
                printf("Gia tri nho nhat = %d, lon nhat = %d\n", min, max);
                break;
            }

            case 4: {
                int tong = 0;
                for (int i = 0; i < n; i++)
                    tong += a[i];
                printf("Tong cac phan tu = %d\n", tong);
                break;
            }

            case 5: {
                int x;
                printf("Nhap phan tu can them: ");
                scanf("%d", &x);
                a[n++] = x;
                break;
            }

            case 6: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) printf("Vi tri khong hop le!\n");
                else {
                    for (int i = pos; i < n - 1; i++)
                        a[i] = a[i + 1];
                    n--;
                }
                break;
            }

            case 7: { 
                for (int i = 0; i < n - 1; i++)
                    for (int j = 0; j < n - i - 1; j++)
                        if (a[j] > a[j + 1]) {
                            int t = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = t;
                        }
                printf("Da sap xep tang dan!\n");
                break;
            }

            case 8: {
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++)
                    if (a[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                if (!found) printf("Khong tim thay!\n");
                break;
            }

            case 9: {
                int count = 0;
                printf("Cac so nguyen to trong mang: ");
                for (int i = 0; i < n; i++)
                    if (isPrime(a[i])) {
                        printf("%d ", a[i]);
                        count++;
                    }
                if (count == 0) printf("Khong co so nguyen to nao!");
                printf("\n");
                break;
            }

            case 10: { 
                for (int i = 0; i < n - 1; i++) {
                    int min = i;
                    for (int j = i + 1; j < n; j++)
                        if (a[j] < a[min]) min = j;
                    int t = a[i];
                    a[i] = a[min];
                    a[min] = t;
                }
                printf("Da sap xep tang dan \n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);
    return 0;
}
