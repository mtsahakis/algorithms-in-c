//
// Created by Manos Tsahakis on 29/12/2026.
//
#include <stdio.h>

void print_array(const int *a, size_t n) {
    printf("[");
    for (size_t i = 0; i < n; i++) {
        printf("%s%d", i > 0 ? ", " : "", a[i]);
    }
    printf("]\n");
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// Returns 1 if both arrays hold the same values, 0 if not
int equals(const int *a, const int *b, size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (a[i] != b[i]) return 0;
    }
    return 1;
}