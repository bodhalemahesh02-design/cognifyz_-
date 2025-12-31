#include <stdio.h>

int main() {
    char src[50], dest[50];
    FILE *f1, *f2;
    char ch;

    printf("Enter source file name: ");
    scanf("%s", src);

    printf("Enter destination file name: ");
    scanf("%s", dest);

    f1 = fopen(src, "r");
    f2 = fopen(dest, "w");

    if(f1 == NULL) {
        printf("Cannot open source file.\n");
        return 0;
    }

    while((ch = fgetc(f1)) != EOF) {
        fputc(ch, f2);
    }

    printf("File copied successfully.\n");

    fclose(f1);
    fclose(f2);

    return 0;
}
