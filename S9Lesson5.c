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

    int chan[n], le[n];
    int dem_chan = 0, dem_le = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            chan[dem_chan++] = arr[i];
        else
            le[dem_le++] = arr[i];
    }

    printf("\nKet qua:\n");
    printf("So luong so chan: %d\n", dem_chan);
    printf("So luong so le: %d\n", dem_le);

    printf("Cac so chan: ");
    for (int i = 0; i < dem_chan; i++) {
        printf("%d ", chan[i]);
    }

    printf("\nCac so le: ");
    for (int i = 0; i < dem_le; i++) {
        printf("%d ", le[i]);
    }

    printf("\n");

    return 0;
}

