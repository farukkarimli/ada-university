#include <stdio.h>
#include <math.h>
#include "Point.h"

#define N 5


void POINTshow(Point p) {
    printf("[%f %f]\n", p.x, p.y);
}


void POINTset(Point *p, double x, double y) {
    p->x = x;
    p->y = y;
}


double POINTdist(Point a, Point b) {
    double dx = b.x - a.x;
    double dy = b.y - a.y;
    return sqrt(dx * dx + dy * dy);
}


void printFarthestPair(void) {

    Point pts[N];

    double x, y;

    for (int i = 0; i < N; i++) {
        printf("Enter point %d (x y): ", i + 1);
        scanf("%lf %lf", &x, &y);
        POINTset(&pts[i], x, y);
    }
    
    int best_i = 0, best_j = 1;

    double max = POINTdist(pts[0], pts[1]);

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            double d = POINTdist(pts[i], pts[j]);
            if (d > max) {
                max = d;
                best_i = i;
                best_j = j;
            }
        }
    }

    printf("Farthest pair (distance %f):\n", max);
    
    POINTshow(pts[best_i]);
    POINTshow(pts[best_j]);
}


bool POINTeq(Point p1, Point p2) {
    return POINTdist(p1, p2) < 0.000001;
}