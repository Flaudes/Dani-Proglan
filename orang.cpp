#include "include/orang.hpp"
#include <iostream>

using namespace std;
using namespace sim;

orang::orang(string id, string nama) {
    this->id = id;
    this->nama = nama;
}

void orang::display() {
    cout << "ID   : " << id << endl;
    cout << "Nama : " << nama << endl;
}