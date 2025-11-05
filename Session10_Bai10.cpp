#include <stdio.h>

int main() {
    int n, i, j, minIndex, temp, x, left, right, mid;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &x);

    int min = arr[0];
    for (i = 1; i < n; i++) if (arr[i] < min) min = arr[i];
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) if (arr[j] < arr[minIndex]) minIndex = j;
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
       for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    left = 0;
    right = n - 1;
    int found = -1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) left = mid + 1;
        else right = mid - 1;
    }

    if (found != -1) printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, found);
    else printf("Khong tim thay.\n");

return 0;
} }

