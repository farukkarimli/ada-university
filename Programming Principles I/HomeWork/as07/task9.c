#include <stdio.h>
#include <stdlib.h>




/* Bu meydan, bu da C */

/*Challenge ACCEPTED*/

#include <stdio.h>
#include <stdlib.h>

/* Returns 1 if any number appears twice among argv[1] .. argv[argc-1], else 0 */
int has_duplicate(int argc, char *argv[]) {
    for (int i = 1; i < argc; i++) {
        for (int j = i + 1; j < argc; j++) {        /* compare with every later number */
            if (atoi(argv[i]) == atoi(argv[j])) {
                return 1;
            }
        }
    }
    return 0;
}

int main(int argc, char *argv[]) {
    if (argc < 2) {                                 /* only the program name */
        printf("You must enter at least one number\n");
        return 1;
    }

    if (has_duplicate(argc, argv)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}

/*
 * HOW TO RUN:
 *   gcc -Wall task9.c -o task9
 *   ./task9 2 4 3 4
 * Type the numbers after the program name, separated by spaces.
 */