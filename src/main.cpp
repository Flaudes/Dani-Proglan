#include <iostream>

using namespace std;

int main(int argc, char ** argv) {
    string nama;
    cout << "Silahkan Masukkan Nama Anda!\n";
    getline(cin, nama);
    cout << "Halo " << nama;
    return 0;
}