#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, l;

    printf("Enter a string: ");
    gets(s);

    l = strlen(s);

    printf("Reversed string: ");

    for(i = l-1; i >= 0; i--) {
        printf("%c", s[i]);
    }

    return 0;
}
