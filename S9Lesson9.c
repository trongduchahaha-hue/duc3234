#include <stdio.h>
#include <math.h>
int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int maxCount = 0;
    int most = a[0];
    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            most = a[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", most);

    return 0;
}

