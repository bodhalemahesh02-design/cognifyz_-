#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, j, flag = 0;

    printf("Enter a word: ");
    scanf("%s", s);

    i = 0;
    j = strlen(s) - 1;

    while(i < j) {
        if(s[i] != s[j]) {
            flag = 1;
            break;
        }
        i++;
        j--;
    }

    if(flag == 0)
        printf("It is a palindrome.\n");
    else
        printf("It is not a palindrome.\n");

    return 0;
}
