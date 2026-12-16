// Compile: gcc -Wall task1.c -o task1
// Run:     ./task1
#include <stdio.h>
#include <stdlib.h>

// Like calloc: space for count items of size bytes each, all set to 0
void *my_calloc(size_t count, size_t size) {
    size_t total = count * size;
    char *p = malloc(total);
    if (p == NULL)
        return NULL;

    for (size_t i = 0; i < total; i++)   // set every byte to 0
        p[i] = 0;

    return p;
}

int main(void) {
    int n = 5;
    int *arr = my_calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);   // should print 0 0 0 0 0
    printf("\n");

    free(arr);
    return 0;
}