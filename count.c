#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int wordCount = 0;
    int inWord = 0;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline character if present
    int len = strlen(name);
    if (len > 0 && name[len - 1] == '\n') {
        name[len - 1] = '\0';
    }

    // Count words manually by checking for spaces
    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] != ' ' && inWord == 0) {
            wordCount++;
            inWord = 1;
        } else if (name[i] == ' ') {
            inWord = 0;
        }
    }

    printf("Hi, %s!\n", name);
    printf("Your name has %d word(s).\n", wordCount);

    return 0;
}
