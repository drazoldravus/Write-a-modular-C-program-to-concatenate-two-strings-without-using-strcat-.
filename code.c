#include <stdio.h>
#include <stddef.h>

#define BUFFER_SIZE 200

void readLine(char *buffer, size_t size);
void customConcat(char *dest, const char *src, size_t destSize);

int main(void) {
    char str1[BUFFER_SIZE];
    char str2[BUFFER_SIZE];

    printf("Enter first string: ");
    readLine(str1, sizeof(str1));

    printf("Enter second string: ");
    readLine(str2, sizeof(str2));

    customConcat(str1, str2, sizeof(str1));

    printf("Concatenated string: %s\n", str1);
    return 0;
}

void readLine(char *buffer, size_t size) {
    size_t i = 0;
    if (fgets(buffer, (int)size, stdin) != NULL) {
        while (buffer[i] != '\0') {
            if (buffer[i] == '\n') {
                buffer[i] = '\0';
                break;
            }
            i++;
        }
    } else if (size > 0) {
        buffer[0] = '\0';
    }
}

void customConcat(char *dest, const char *src, size_t destSize) {
    size_t i = 0;
    size_t j = 0;

    while (i < destSize && dest[i] != '\0') {
        i++;
    }

    while (i + 1 < destSize && src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }

    if (destSize > 0) {
        dest[i] = '\0';
    }
}
