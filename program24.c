#include <stdio.h>

int length(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void reverse(char s[]) {
    int i, len = length(s);
    for (i = len - 1; i >= 0; i--)
        printf("%c", s[i]);
}

int main() {
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    char str1[100], str2[100];

    printf("Enter string 1: ");
    gets(str1);
    printf("Enter string 2: ");
    gets(str2);
    printf("Length of String 1 = %d\n", length(str1));
    printf("Reversed String 1 = ");
    reverse(str1);

    printf("\nConcatenated String = %s%s\n", str1, str2);

    return 0;
}


