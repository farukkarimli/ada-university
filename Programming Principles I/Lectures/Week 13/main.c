#include <stdio.h>
#include <stdlib.h>

int main(void){

    int n;
    scanf("%d", &n);

    //int *p = malloc(n * sizeof(int));
    int *p = calloc(n, sizeof(int));

    if(p == NULL)
    {
        return 5;
    }

    //p[0] = 4;
    //p[1] = 2;
    //p[2] = 8;

    for(int i = 0; i < n; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);
    p = NULL;
   
 
//realloc is for reallocating. it is a homework for us...
}