#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

// Grows a from old_n to new_n elements WITHOUT realloc. Assumes new_n > old_n.
// Returns the new block, and frees the old one.
// If out of memory, returns NULL and leaves a untouched
int *grow_malloc(int *a, size_t old_n, size_t new_n) {
    assert(a != NULL || old_n == 0);
    if (old_n >= new_n) {
        return a;
    }

    int *p = malloc(new_n * sizeof *p);
    if (p == NULL) return NULL;
    for (size_t i = 0; i < old_n; i++) {
        p[i] = a[i];
    }

    free(a);
    return p;
}

// Does the same job using realloc
int *grow_realloc(int *a, size_t new_n) {
    assert(a != NULL || new_n == 0);

    int *p = realloc(a, new_n * sizeof *p);
    if (p == NULL) return NULL;
    return p;
}

int main(void) {
    int *a = malloc(3 * sizeof *a);
    assert(a != NULL);
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;

    int *bigger = grow_malloc(a, 3, 5);
    assert(bigger != NULL);
    a = bigger;
    a[3] = 4;
    a[4] = 5;
    for (int i = 0; i < 5; i++)
        assert(a[i] == i + 1);
    printf("grow_malloc passed\n");

    bigger = grow_realloc(a, 1000);
    assert(bigger != NULL);
    a = bigger;
    for (int i = 0; i < 5; i++)
        assert(a[i] == i + 1);
    a[999] = 42;
    assert(a[999] == 42);
    printf("grow_realloc passed\n");

    free(a);
    return 0;
}
