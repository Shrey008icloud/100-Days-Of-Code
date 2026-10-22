/*Q124 (File Handling)
Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
Show Sample Test Cases
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt
*/
#include <stdio.h>

int main() {
    char srcName[100], destName[100];
    FILE *src, *dest;
    int ch;

    printf("Enter source filename: ");
    scanf("%99s", srcName);
    printf("Enter destination filename: ");
    scanf("%99s", destName);

    src = fopen(srcName, "r");
    if (src == NULL) {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    dest = fopen(destName, "w");
    if (dest == NULL) {
        fclose(src);
        printf("Error: Cannot open destination file.\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    fclose(src);
    fclose(dest);
    printf("File copied successfully to %s\n", destName);
    return 0;
}