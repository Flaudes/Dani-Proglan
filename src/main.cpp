#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

int main(int argc, char ** argv)
{
    
    vector<Triangle> triangles;
    cout << "Masukkan Jumlah Segitiga\n";
        int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        float x1,y1,z1, x2,y2,z2, x3,y3,z3;
        cout << "Masukkan Koordinat 1 (x y z)\n";
        cin >> x1 >> y1 >> z1;
        cout << "Masukkan Koordinat 2 (x y z)\n";
        cin >> x2 >> y2 >> z2;
        cout << "Masukkan Koordinat 3 (x y z)\n";
        cin >> x3 >> y3 >> z3;

        Point2D p1(x1,y1,z1);
        Point2D p2(x2,y2,z2);
        Point2D p3(x3,y3,z3);

        triangles.push_back(Triangle(p1,p2,p3));
    }

    for (auto &t : triangles) {
        cout << t.TriangleType() << endl;
    }

    return 0;
}