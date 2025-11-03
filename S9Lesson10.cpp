#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int freq[n]; 
    for (int i = 0; i < n; i++) {
        freq[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                freq[i]++;
            }
        }
    }
    int maxFreq = freq[0];
    for (int i = 1; i < n; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
        }
    }

    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxFreq);
    for (int i = 0; i < n; i++) {
        int daIn = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                daIn = 1;
                break;
            }
        }
        if (!daIn && freq[i] == maxFreq) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
    return 0;
}

