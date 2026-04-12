#include "include/dosen.hpp"
#include <iostream>

using namespace std;
using namespace sim;

dosen::dosen(string id, string nama, string bidang)
    : orang(id, nama) {
    this->bidang = bidang;
}

void dosen::display() {
    cout << "=== DOSEN ===" << endl;
    orang::display();
    cout << "Bidang : " << bidang << endl;
}