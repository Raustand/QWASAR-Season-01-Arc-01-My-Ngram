#include <stdio.h>

void fill_counts(int *counts, char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] != '"') {
            counts[(unsigned char)str[i]] += 1;
        }
        i += 1;
    }
}

void print_counts(int *counts, int size) {
    int i = 0;
    while (i < size) {
        if (counts[i] > 0) {
            printf("%c:%d\n", i, counts[i]);
        }
        i += 1;
    }
}

int main(int argc, char **argv) {
    int counts[128] = {0};
    int i = 1;

    while (i < argc) {
        fill_counts(counts, argv[i]);
        i += 1;
    }
    print_counts(counts, 128);
    return 0;
}
