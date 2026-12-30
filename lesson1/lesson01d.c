#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#include "utils.h"

// Returns 1 if a is in ascending order (equal neighbours are fine), 0 if not.
// Empty and one-element arrays count as sorted
int is_sorted(const int *a, size_t n) {
    assert(a != NULL);

    if (n == 0) {
        return 1;
    }

    int previous = a[0];
    for (size_t i = 1; i < n; i++) {
        if (a[i] < previous) {
            return 0;
        }
        previous = a[i];
    }

    return 1;
}

int main(void) {
    int one[] = {7};
    int up[] = {1, 2, 3, 5};
    int repeats[] = {1, 2, 2, 5};
    int same[] = {4, 4, 4};
    int negatives[] = {-9, -3, 0, 2};
    int first_wrong[] = {3, 1, 2};
    int last_wrong[] = {1, 2, 5, 4};
    int down[] = {5, 4, 3};

    assert(is_sorted(one, ARRAY_SIZE(one)) == 1);
    assert(is_sorted(up, ARRAY_SIZE(up)) == 1);
    assert(is_sorted(repeats, ARRAY_SIZE(repeats)) == 1);
    assert(is_sorted(same, ARRAY_SIZE(same)) == 1);
    assert(is_sorted(negatives, ARRAY_SIZE(negatives)) == 1);
    assert(is_sorted(first_wrong, ARRAY_SIZE(first_wrong)) == 0);
    assert(is_sorted(last_wrong, ARRAY_SIZE(last_wrong)) == 0);
    assert(is_sorted(down, ARRAY_SIZE(down)) == 0);
    assert(is_sorted(up, 0) == 1);

    printf("All tests passed\n");
    return 0;
}
