#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#include "utils.h"

// Reverses the array in place. Does nothing if n is <=1 or a is NULL
void reverse(int *a, size_t n) {
    if (a == NULL) return;
    if (n <= 1) return;
    for (size_t i = 0; i < (n / 2); i++) {
        swap(&a[i], &a[n - i - 1]);
    }
    print_array(a, n);
}

int main(void) {
    int a = 5;
    int b = 6;
    swap(&a, &b);
    assert(a==6);
    assert(b==5);
    printf("Swap tests passed\n");

    int one[] = {7};
    int two[] = {1, 2};
    int even[] = {1, 2, 3, 4};
    int odd[] = {1, 2, 3, 4, 5};
    int untouched[] = {1, 2, 3};

    reverse(one, ARRAY_SIZE(one));
    assert(equals(one, (int[]){7}, 1));

    reverse(two, ARRAY_SIZE(two));
    assert(equals(two, (int[]){2, 1}, 2));

    reverse(even, ARRAY_SIZE(even));
    assert(equals(even, (int[]){4, 3, 2, 1}, 4));

    reverse(odd, ARRAY_SIZE(odd));
    assert(equals(odd, (int[]){5, 4, 3, 2, 1}, 5));

    reverse(untouched, 0);
    assert(equals(untouched, (int[]){1, 2, 3}, 3));

    printf("Reverse tests passed\n");
    return 0;
}
