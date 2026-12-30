#include <assert.h>
#include <stdio.h>

#include "utils.h"

// Returns 0 on success, -1 if n is 0 or a is NULL
int min_max(const int *a, size_t n, int *min, int *max) {
    if (n == 0) return -1;
    if (a == NULL) return -1;
    *min = *max = a[0];
    for (size_t i = 1; i < n; i++) {
        if (a[i] < *min) {
            *min = a[i];
        }

        if (a[i] > *max) {
            *max = a[i];
        }
    }
    return 0;
}

int main(void) {
    int lo, hi;
    int one[] = {7};
    int neg[] = {-3, -9, -1};
    int dup[] = {4, 4, 2, 8, 8};

    assert(min_max(one, ARRAY_SIZE(one), &lo, &hi) == 0 && lo == 7 && hi == 7);
    assert(min_max(neg, ARRAY_SIZE(neg), &lo, &hi) == 0 && lo == -9 && hi == -1);
    assert(min_max(dup, ARRAY_SIZE(dup), &lo, &hi) == 0 && lo == 2 && hi == 8);
    assert(min_max(one, 0, &lo, &hi) == -1);
    printf("All tests passed\n");
    return 0;
}
