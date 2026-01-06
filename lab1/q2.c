#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fptr1, *fptr2;
    char filename[100],ch;
    int size;
    printf("Enter filename to open for reading:\n");
    scanf("%s", filename);

    fptr1 = fopen(filename, "r");
    if (fptr1 == NULL) {
        printf("Cannot open file %s\n", filename);
        exit(0);
    }
    fseek(fptr1, 0, SEEK_END);
    size = ftell(fptr1);
    printf("Size of file: %d bytes\n", size);
    printf("Enter filename to open for writing:\n");
    scanf("%s", filename);
    fptr2 = fopen(filename, "w+");
    for (int i = size - 1; i >= 0; i--) {
        fseek(fptr1, i, SEEK_SET);
        ch = fgetc(fptr1);
        fputc(ch, fptr2);
    }
    printf("Content reversed and stored successfully.\n");
    fclose(fptr1);
    fclose(fptr2);
    return 0;
}
