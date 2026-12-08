#ifndef POINT_H
#define POINT_H

#include <stdbool.h>

// x and y coordinates of a point 
typedef struct {
    double x;
    double y;
} Point;

void POINTshow(Point p);                       // a) print a point as [x y]           
void POINTset(Point *p, double x, double y);   // b) set the coordinates of a point   
double POINTdist(Point a, Point b);            // c) Euclidean distance between two   
void printFarthestPair(void);                  // d) read 5 points, print the farthest pair 
bool POINTeq(Point p1, Point p2);              // e) true if the points are almost equal  

#endif