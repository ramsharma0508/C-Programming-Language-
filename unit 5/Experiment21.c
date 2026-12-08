#include <stdio.h>
int main() {
    int num;
    int *ptr;
    printf("Enter an integer value: ");
    scanf("%d", &num);
    ptr = &num;
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);
    printf("Value via ptr = %d\n", *ptr);
    printf("Address stored in ptr = %p\n", (void*)ptr);
    return 0;
}
