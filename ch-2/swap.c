#include <stdio.h>
#include <stdlib.h>

void swap(int *pa, int *pb){
    int t = *pa;
    *pa = *pb;
    *pb = t;
}

int main(void){
    int a = 20;
    int b = 17;

    printf("Before swap, a: %d, b: %d \n", a, b);
    swap(&a, &b);
    printf("After swap, a: %d, b: %d \n", a, b);

    return 0;
}
