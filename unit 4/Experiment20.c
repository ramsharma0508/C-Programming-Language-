#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copyStr[100];
    char reversed[100], temp;
    int result, i, len;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // Copy string
    strcpy(copyStr, str1);
    printf("\nCopied string : %s\n", copyStr);

    // Reverse string
    len = strlen(str1);
    strcpy(reversed, str1);

    for (i = 0; i < len / 2; i++) {
        temp = reversed[i];
        reversed[i] = reversed[len - 1 - i];
        reversed[len - 1 - i] = temp;
    }

    printf("Reversed string : %s\n", reversed);

    // Find length
    printf("Length of str1 : %d\n", len);

    // Compare strings
    result = strcmp(str1, str2);

    if (result == 0) {
        printf("str1 and str2 are equal\n");
    }
    else if (result < 0) {
        printf("str1 is less than str2\n");
    }
    else {
        printf("str1 is greater than str2\n");
    }

    // Concatenate strings
    strcat(str1, str2);
    printf("Concatenated string : %s\n", str1);

    return 0;
}
