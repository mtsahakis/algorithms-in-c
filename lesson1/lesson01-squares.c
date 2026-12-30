#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

int sum(const int *a, size_t n) {
    int total = 0;
    for (size_t i = 0; i < n; i++) total += a[i];
    return total;
}

int *squares_new(const size_t n) {
    int *result = malloc(n * sizeof *result);
    for (size_t i = 0; i < n; i++) {
        result[i] = (int) (i * i);
        printf("squares_new: %d->%d\n", (int) i, result[i]);
    }
    return result;
}

void squares_fill(int *a, const size_t n) {
    for (size_t i = 0; i < n; i++) {
        a[i] = (int) (i * i);
        printf("squares_fill: %d->%d\n", (int) i, a[i]);
    }
}

int main(void) {
    // sum of an array
    const int b[5] = {1, 2, 3, 4, 5};
    const int result_sum = sum(b, ARRAY_SIZE(b));
    printf("sum is %d\n", result_sum);


    int *result_square = squares_new(5);
    printf("squares new are: ");
    print_array(result_square, 5);

    int result_fill[5];
    squares_fill(result_fill, ARRAY_SIZE(result_fill));
    printf("squares fill are: ");
    print_array(result_fill, ARRAY_SIZE(result_fill));

    return 0;
}
