#include "include/tendik.hpp"
#include <iostream>

using namespace std;
using namespace sim;

tendik::tendik(string id, string nama, string bagian)
    : orang(id, nama) {
    this->bagian = bagian;
}

void tendik::display() {
    cout << "=== TENDIK ===" << endl;
    orang::display();
    cout << "Bagian : " << bagian << endl;
}