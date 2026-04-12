#include "include/mahasiswa.hpp"
#include <iostream>

using namespace std;
using namespace sim;

mahasiswa::mahasiswa(string id, string nama, string jurusan)
    : orang(id, nama) {
    this->jurusan = jurusan;
}

void mahasiswa::display() {
    cout << "=== MAHASISWA ===" << endl;
    orang::display();
    cout << "Jurusan : " << jurusan << endl;
}