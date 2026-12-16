#include <stdio.h>
#include <stdlib.h>

#define N 4

// Copies n ints from src into new memory and returns it
int *copy_arr(const int *src, int n) {
    int *dest = malloc(n * sizeof(int));
    if (dest == NULL)
        return NULL;

    for (int i = 0; i < n; i++)
        dest[i] = src[i];

    return dest;
}

int main(void) {
    int src[N] = {4, 7, 11, -3};
    int *dest = copy_arr(src, N);
    if (dest == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < N; i++)
        printf("%d ", dest[i]);   // should print 4 7 11 -3
    printf("\n");

    free(dest);
    return 0;
}