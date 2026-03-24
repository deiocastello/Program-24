#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    
    printf("Masukkan nilai x: ");
    scanf("%d", &x);
    printf("Masukkan nilai y: ");
    scanf("%d", &y);
    
    printf("Sebelum swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("Setelah swap: x = %d, y = %d", x, y);
    
    return 0;
}