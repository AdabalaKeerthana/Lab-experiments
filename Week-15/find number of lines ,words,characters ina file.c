#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *file;
    char filename[100];
    char ch;
    int lines = 0, words = 0, characters = 0;
    int in_word = 0;

    printf("Enter the file name: ");
    scanf("%99s", filename);
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file %s\n", filename);
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        characters++;

        // Check for new line
        if (ch == '\n') {
            lines++;
        }
        if (isspace(ch)) {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            words++;
        }
    }
    if (characters > 0 && ch != '\n') {
        lines++;
    }

    fclose(file);
    printf("\nFile Statistics:\n");
    printf("Characters : %d\n", characters);
    printf("Words      : %d\n", words);
    printf("Lines      : %d\n", lines);

    return 0;
}
