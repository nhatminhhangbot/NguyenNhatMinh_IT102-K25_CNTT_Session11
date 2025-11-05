#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);
    if(n < 2) {
        printf("So thang phai >= 2!\n");
        return 0;
    }
    int arr[n];
    printf("Nhap gia co phieu tung thang:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int buyPrice = arr[0];
    int minLoss = 0; 
    int hasLoss = 0;
    for(int i = 1; i < n; i++) {
        int diff = arr[i] - buyPrice;
        if(diff <= 0) {
            if(!hasLoss || diff > minLoss) {
                minLoss = diff;
            }
            hasLoss = 1;
        }
    }
    if(hasLoss) {
        printf("So lo thap nhat: %d\n", -minLoss);
    } else {
        printf("Ban co the ban co lai!\n");
    }
    return 0;
}
