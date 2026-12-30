#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#include "utils.h"

// Removes repeats from a sorted array, in place.
// Returns the new length. Elements after that length don't matter
size_t remove_duplicates(int *a, size_t n) {
    assert(a != NULL);
    if (n == 0) return 0;
    size_t j = 1;
    for (size_t i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            a[j] = a[i];
            j++;
        }
    }
    return j;
}

int main(void) {
    int some[] = {1, 1, 2, 3, 3};
    int none[] = {1, 2, 3};
    int same[] = {4, 4, 4, 4};
    int negatives[] = {-3, -3, -1, 0, 0, 5};
    int one[] = {7};

    assert(remove_duplicates(some, ARRAY_SIZE(some)) == 3);
    assert(equals(some, (int[]){1, 2, 3}, 3));

    assert(remove_duplicates(none, ARRAY_SIZE(none)) == 3);
    assert(equals(none, (int[]){1, 2, 3}, 3));

    assert(remove_duplicates(same, ARRAY_SIZE(same)) == 1);
    assert(equals(same, (int[]){4}, 1));

    assert(remove_duplicates(negatives, ARRAY_SIZE(negatives)) == 4);
    assert(equals(negatives, (int[]){-3, -1, 0, 5}, 4));

    assert(remove_duplicates(one, ARRAY_SIZE(one)) == 1);
    assert(equals(one, (int[]){7}, 1));

    assert(remove_duplicates(one, 0) == 0);

    printf("All tests passed\n");
    return 0;
}
