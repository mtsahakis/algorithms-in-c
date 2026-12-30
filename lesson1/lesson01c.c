#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#include "utils.h"


// Same result as min_max, using about 1.5n comparisons.
// Returns 0 on success, -1 if a is NULL or n is 0
int min_max_pairs(const int *a, size_t n, int *min, int *max) {
    if (n == 0 || a == NULL) return -1;
    if (n == 1) {
        *min = *max = a[0];
        return 0;
    }

    // first pair
    if (a[0] < a[1]) {
        *min = a[0];
        *max = a[1];
    } else {
        *min = a[1];
        *max = a[0];
    }

    for (size_t i = 2; i + 1 < n; i += 2) {
        int current_min;
        int current_max;
        if (a[i] < a[i + 1]) {
            current_min = a[i];
            current_max = a[i + 1];
        } else {
            current_min = a[i + 1];
            current_max = a[i];
        }
        if (current_min < *min) {
            *min = current_min;
        }
        if (current_max > *max) {
            *max = current_max;
        }
    }

    if (n % 2 == 1) {
        const int last_number = a[n - 1];
        if (last_number < *min) {
            *min = last_number;
        }
        if (last_number > *max) {
            *max = last_number;
        }
    }

    return 0;
}

int main(void) {
    int lo, hi;
    int one[] = {7};
    int two[] = {5, 3};
    int odd[] = {4, 6, 5, 8, 1}; // min is last
    int even[] = {4, 6, 5, 1, 2, 9}; // max is last
    int first[] = {-9, 3, 0, 2}; // min is first
    int same[] = {4, 4, 4, 4};

    assert(min_max_pairs(one, ARRAY_SIZE(one), &lo, &hi) == 0 && lo == 7 && hi == 7);
    assert(min_max_pairs(two, ARRAY_SIZE(two), &lo, &hi) == 0 && lo == 3 && hi == 5);
    assert(min_max_pairs(odd, ARRAY_SIZE(odd), &lo, &hi) == 0 && lo == 1 && hi == 8);
    assert(min_max_pairs(even, ARRAY_SIZE(even), &lo, &hi) == 0 && lo == 1 && hi == 9);
    assert(min_max_pairs(first, ARRAY_SIZE(first), &lo, &hi) == 0 && lo == -9 && hi == 3);
    assert(min_max_pairs(same, ARRAY_SIZE(same), &lo, &hi) == 0 && lo == 4 && hi == 4);
    assert(min_max_pairs(one, 0, &lo, &hi) == -1);
    assert(min_max_pairs(NULL, 3, &lo, &hi) == -1);

    printf("All tests passed\n");
    return 0;
}
