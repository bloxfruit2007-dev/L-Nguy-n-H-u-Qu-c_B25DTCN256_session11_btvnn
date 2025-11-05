#include <stdio.h>
#include <stdlib.h>

// dinh nghia so pha tu toi da
#define MAX 100

// ======================= cac ham xu li =======================

// nhap mang
int nhapMang(int a[], int *n) {
    printf("Nhap so phan tu (toi da %d): ", MAX);
    scanf("%d", n);
    if (*n > MAX || *n <= 0) {
        printf("So phan tu khong hop le!\n");
        *n = 0;
        return;
    }
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// Hien thi mang
int hienThiMang(int a[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Tinh tong
int tinhTong(int a[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) tong += a[i];
    return tong;
}

// Them phan tu vao vi tri bat ki
int themPhanTu(int a[], int *n) {
    if (*n >= MAX) {
        printf("Mang da day, khong the them!\n");
        return;
    }
    int x, pos;
    printf("Nhap gia tri muon them: ");
    scanf("%d", &x);
    printf("Nhap vi tri muon them (0 -> %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = x;
    (*n)++;
    printf("Da them phan tu thanh cong!\n");
}

// Xóa phan tu tai vi tri bat ki
int xoaPhanTu(int a[], int *n) {
    if (*n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri muon xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) a[i] = a[i + 1];
    (*n)--;
    printf("Da xoa phan tu thanh cong!\n");
}

// cap nhat phan tu
int capNhatPhanTu(int a[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos, val;
    printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &val);
    a[pos] = val;
    printf("Cap nhat thanh cong!\n");
}

// tim kiem tuyen tinh
int linearSearch(int a[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x) return i;
    }
    return -1;
}

// tim kiem nhi phan (yeu cau mang da sap xep tang dan)
int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) return mid;
        else if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

// Sap xep tang dan (Bubble Sort)
int bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("Da sap xep tang dan bang Bubble Sort.\n");
}

// Sap xep giam dan (Selection Sort)
int selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int max_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[max_idx]) max_idx = j;
        }
        int temp = a[i];
        a[i] = a[max_idx];
        a[max_idx] = temp;
    }
    printf("Da sap xep giam dan bang Selection Sort.\n");
}

// Tinh hieu cua so lon nhat va nho nhat
int hieuMaxMin(int a[], int n) {
    if (n == 0) return 0;
    int max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    return max - min;
}

// ======================= HÀM MAIN =======================

int main() {
    int a[MAX];
    int n = 0, choice;
    do {
        printf("\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh tong cac phan tu\n");
        printf("4. Them phan tu vao vi tri bat ky\n");
        printf("5. Xoa phan tu o vi tri bat ky\n");
        printf("6. Cap nhat gia tri tai vi tri bat ky\n");
        printf("7. Tim kiem phan tu trong mang\n");
        printf("   a) Linear Search\n");
        printf("   b) Binary Search\n");
        printf("8. Sap xep mang\n");
        printf("   a) Tang dan (Bubble Sort)\n");
        printf("   b) Giam dan (Selection Sort)\n");
        printf("9. Tinh hieu giua so lon nhat va nho nhat\n");
        printf("10. Thoat\n");
        printf("——————————————————————————————————————————————\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                hienThiMang(a, n);
                break;
            case 3:
                printf("Tong cac phan tu = %d\n", tinhTong(a, n));
                break;
            case 4:
                themPhanTu(a, &n);
                break;
            case 5:
                xoaPhanTu(a, &n);
                break;
            case 6:
                capNhatPhanTu(a, n);
                break;
            case 7: {
                int subChoice, x, kq;
                printf("a) Linear Search (nhap 1)\n");
                printf("b) Binary Search (nhap 2)\n");
                printf("Chon cach tim: ");
                scanf("%d", &subChoice);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                if (subChoice == 1)
                    kq = linearSearch(a, n, x);
                else
                    kq = binarySearch(a, n, x);
                if (kq != -1) printf("Tim thay tai vi tri %d\n", kq);
                else printf("Khong tim thay!\n");
                break;
            }
            case 8: {
                int subChoice;
                printf("a) Tang dan (nhap 1)\n");
                printf("b) Giam dan (nhap 2)\n");
                printf("Chon cach sap xep: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) bubbleSort(a, n);
                else selectionSort(a, n);
                break;
            }
            case 9:
                printf("Hieu giua so lon nhat va nho nhat = %d\n", hieuMaxMin(a, n));
                break;
            case 10:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 10);

    return 0;
}
