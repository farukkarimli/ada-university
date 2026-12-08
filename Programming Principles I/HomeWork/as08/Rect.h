#ifndef RECT_H
#define RECT_H

#include "Point.h"

typedef struct {
    Point ll;
    Point ur;
} Rect;

void rectSet(Rect *r, Point ll, Point ur);   
double rectArea(Rect r);                      
bool rectContainsPoint(Rect r, Point p);     
void resizeRect(Rect *r, int n);              
bool rectContainsRect(Rect r1, Rect r2);     

#endif