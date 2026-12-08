#include "Rect.h"

void rectSet(Rect *r, Point ll, Point ur) {
    r->ll = ll;
    r->ur = ur;
}

double rectArea(Rect r) {
    double width  = r.ur.x - r.ll.x;
    double height = r.ur.y - r.ll.y;
    return width * height;
}

bool rectContainsPoint(Rect r, Point p) {
    return p.x >= r.ll.x && p.x <= r.ur.x &&
           p.y >= r.ll.y && p.y <= r.ur.y;
}

void resizeRect(Rect *r, int n) {
    double width  = r->ur.x - r->ll.x;
    double height = r->ur.y - r->ll.y;
    r->ur.x = r->ll.x + width * n;
    r->ur.y = r->ll.y + height * n;
}

bool rectContainsRect(Rect r1, Rect r2) {
    return r1.ll.x >= r2.ll.x && r1.ll.y >= r2.ll.y &&   // r1's lower left is not outside r2
           r1.ur.x <= r2.ur.x && r1.ur.y <= r2.ur.y;     // r1's upper right is not outside r2
}