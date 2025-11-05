#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;
    int result = arr[0];

    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }
        if(count > maxCount) {
            maxCount = count;
            result = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat: %d\n", result);
    printf("So lan xuat hien: %d\n", maxCount);
    return 0;
}
