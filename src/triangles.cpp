#include "include/triangles.hpp"
#include <cmath>
#include <algorithm>

Triangle::Triangle() {}

Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3)
{
    _t1 = t1;
    _t2 = t2;
    _t3 = t3;
}

void Triangle::SetT1(Point2D t1) { _t1 = t1; }
void Triangle::SetT2(Point2D t2) { _t2 = t2; }
void Triangle::SetT3(Point2D t3) { _t3 = t3; }

float dist(Point2D a, Point2D b)
{
    return sqrt(
        pow(a.GetX() - b.GetX(), 2) +
        pow(a.GetY() - b.GetY(), 2) +
        pow(a.GetZ() - b.GetZ(), 2)
    );
}

std::string Triangle::TriangleType()
{
    float a = dist(_t1, _t2);
    float b = dist(_t2, _t3);
    float c = dist(_t3, _t1);

    float sides[3] = {a, b, c};
    std::sort(sides, sides + 3);

    float x = sides[0], y = sides[1], z = sides[2];

    const float eps = 1e-4;

    if (fabs(a - b) < eps && fabs(b - c) < eps)
        return "sama sisi";

    if (fabs(a - b) < eps || fabs(b - c) < eps || fabs(a - c) < eps)
        return "sama kaki";

    if (fabs(x*x + y*y - z*z) < eps)
        return "siku-siku";

    return "sembarang";
}