#include <stdio.h>

void encode();
void decode();

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("n/a");
        return 0;
    }

    if (argv[1][0] == '0' && argv[1][1] == '\0') {
        encode();
    } else if (argv[1][0] == '1' && argv[1][1] == '\0') {
        decode();
    } else {
        printf("n/a");
    }

    return 0;
}

void encode() {
    char symbol, sep;
    int is_first = 1;

    while (scanf("%c%c", &symbol, &sep) == 2) {
        if (sep != ' ' && sep != '\n') {
            printf("n/a");
            return;
        }

        if (!is_first) printf(" ");
        printf("%X", (int)symbol);
        is_first = 0;

        if (sep == '\n') return;
    }

    if (is_first) printf("n/a");
}

void decode() {
    unsigned int code;
    char sep;
    int is_first = 1;

    while (scanf("%x%c", &code, &sep) == 2) {
        if (code > 255 || (sep != ' ' && sep != '\n')) {
            printf("n/a");
            return;
        }

        if (!is_first) printf(" ");
        printf("%c", (char)code);
        is_first = 0;

        if (sep == '\n') return;
    }

    if (is_first) printf("n/a");
}