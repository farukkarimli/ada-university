#include <stdio.h>
#include "Point.h"
#include "Rect.h"

int main(void) {
    //testing Point
    Point a = {0.0, 0.0};
    Point b;
    POINTset(&b, 3.0, 4.0);

    POINTshow(a);                                // [0 0]
    POINTshow(b);                                // [3 4]
    printf("dist = %f\n", POINTdist(a, b));      // 5
    printf("a eq b: %d\n", POINTeq(a, b));       // 0
    printf("b eq b: %d\n", POINTeq(b, b));       // 1

    //testing Rect 
    Rect r;
    Point ll = {1.0, 2.0};
    Point ur = {4.0, 6.0};
    rectSet(&r, ll, ur);

    printf("area = %f\n", rectArea(r));                       // 12
    Point in = {2.0, 3.0};
    Point out = {0.0, 3.0};
    printf("contains in: %d\n", rectContainsPoint(r, in));    // 1
    printf("contains out: %d\n", rectContainsPoint(r, out));  // 0

    Rect big;
    Point bll = {0.0, 0.0};
    Point bur = {10.0, 10.0};
    rectSet(&big, bll, bur);
    printf("r in big: %d\n", rectContainsRect(r, big));       // 1
    printf("big in r: %d\n", rectContainsRect(big, r));       // 0

    resizeRect(&r, 2);
    POINTshow(r.ur);                                           // [7 10]

    //testing farthest pair 
    printFarthestPair();

    return 0;
}