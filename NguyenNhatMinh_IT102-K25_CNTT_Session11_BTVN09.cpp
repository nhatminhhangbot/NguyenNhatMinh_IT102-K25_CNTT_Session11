#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 2, 3, 5, 1, 6, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int result[100];
    int size = 0;
    int duplicate;

    for(int i = 0; i < n; i++) {
        duplicate = 0;
        for(int j = 0; j < size; j++) {
            if(arr[i] == result[j]) {
                duplicate = 1;
                break;
            }
        }
        if(!duplicate) {
        	result[size] = arr[i];
            size++;
        }
    }
    printf("Mang sau khi loai bo trung lap: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }
    return 0;
}
