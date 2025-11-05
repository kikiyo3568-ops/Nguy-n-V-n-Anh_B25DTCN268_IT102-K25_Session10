#include <stdio.h>

int main() {
    int n, i, j, temp, swapped, id;
    scanf("%d", &n);
    int a[n];
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &id);

    if(id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, a[id]);
    } else {
        printf("Khong tim thay ma san pham\n");
    }

    for(i = 0; i < n - 1; i++) {
        swapped = 0;
        for(j = 0; j < n - i - 1; j++) {
            if(a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        if(!swapped) break;
    }

    printf("Danh sach gia san pham sau khi sap xep:\n");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

