#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int left = 0, right = 9, mid;
    int searchValue;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &searchValue);

    while(left <= right) {
        mid = left + (right - left) / 2; 
        if(arr[mid] == searchValue) {
            printf("Tim thay phan tu %d tai chi so %d\n", searchValue, mid);
            return 0;
        }
        if(arr[mid] < searchValue) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Khong tim thay phan tu %d trong mang\n", searchValue);
    return 0;
}
