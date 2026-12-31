#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

// Fills out with start, start + 1, start + 2, ...
void fill_range(int *out, size_t n, int start) {
    for (size_t i = 0; i < n; i++) {
        out[i] = (int) i + start;
    }
}

// Returns a new heap array holding start, start + 1, start + 2, ...
// Returns NULL if out of memory. The caller must free it
int *make_range(size_t n, int start) {
    int *a = malloc(n * sizeof *a);
    if (a == NULL) return NULL;
    fill_range(a, n, start);
    return a;
}

int main(void) {
    // Stack: main owns this array, and it disappears when main returns
    int s[4];
    fill_range(s, 4, 10);
    assert(s[0] == 10 && s[1] == 11 && s[2] == 12 && s[3] == 13);
    printf("fill_range passed\n");

    // Heap: made inside make_range, but still alive out here
    int *h = make_range(4, 10);
    assert(h != NULL);
    int *other = make_range(4, 50);
    assert(other != NULL);
    assert(h != other);
    assert(h[0] == 10 && h[3] == 13);
    assert(other[0] == 50 && other[3] == 53);
    printf("make_range passed\n");

    printf("stack array: %p\n", (void *) s);
    printf("heap array:  %p\n", (void *) h);

    free(h);
    free(other);
    return 0;
}
