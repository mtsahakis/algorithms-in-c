#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#include "utils.h"

// Moves all zeros to the end, keeping the other values in order.
// Works in place, without a second array
void move_zeros_slow(int *a, size_t n) {
    if (a == NULL) return;
    for (size_t i = 0; i < n; i++) {
        if (a[i] == 0) {
            for (size_t j = i + 1; j < n; j++) {
                if (a[j] != 0) {
                    swap(&a[i], &a[j]);
                    break;
                }
            }
        }
    }
}

// Moves all zeros to the end, keeping the other values in order.
// Works in place, without a second array
void move_zeros(int *a, size_t n) {
    if (a == NULL) return;
    size_t j = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] != 0) {
            swap(&a[i], &a[j]);
            j++;
        }
    }
}

int main(void) {
    int mixed[] = {0, 3, 0, 1, 12};
    int none[] = {1, 2, 3};
    int all[] = {0, 0, 0};
    int at_end[] = {4, 0, 0};
    int negatives[] = {0, -2, 0, -1};
    int one[] = {0};

    move_zeros(mixed, ARRAY_SIZE(mixed));
    assert(equals(mixed, (int[]){3, 1, 12, 0, 0}, 5));

    move_zeros(none, ARRAY_SIZE(none));
    assert(equals(none, (int[]){1, 2, 3}, 3));

    move_zeros(all, ARRAY_SIZE(all));
    assert(equals(all, (int[]){0, 0, 0}, 3));

    move_zeros(at_end, ARRAY_SIZE(at_end));
    assert(equals(at_end, (int[]){4, 0, 0}, 3));

    move_zeros(negatives, ARRAY_SIZE(negatives));
    assert(equals(negatives, (int[]){-2, -1, 0, 0}, 4));

    move_zeros(one, ARRAY_SIZE(one));
    assert(equals(one, (int[]){0}, 1));

    // a length of 0 must change nothing
    move_zeros(none, 0);
    assert(equals(none, (int[]){1, 2, 3}, 3));

    printf("All tests passed\n");
    return 0;
}
