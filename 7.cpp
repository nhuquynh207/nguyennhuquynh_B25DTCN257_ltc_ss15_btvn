#include <stdio.h>
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1, mid;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {      
            return mid;
        } 
        else if (arr[mid] < x) {
            left = mid + 1;
        } 
        else {                   
            right = mid - 1;
        }
    }

    return -1; 
}


void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100], n, x;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu da duoc sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = binarySearch(arr, n, x);

    if (kq != -1)
        printf("Tim thay %d tai vi tri chi so %d.\n", x, kq);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}

