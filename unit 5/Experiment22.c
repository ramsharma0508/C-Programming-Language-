#include <stdio.h>
int main() {
    int num;
    int *ptr;
    int **pptr;
    printf("Enter an integer value: ");
    scanf("%d", &num);
    ptr = &num;
    pptr = &ptr;
    printf("Value of num = %d\n", num);
    printf("Value via ptr = %d\n", *ptr);
    printf("Value via pptr = %d\n", **pptr);
    printf("Address of num = %p\n", (void*)&num);
    printf("Address of ptr = %p\n", (void*)&ptr);
    printf("Address of pptr = %p\n", (void*)pptr);
    return 0;
}
