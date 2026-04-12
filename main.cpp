#include <iostream>
#include <string>

#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"

using namespace std;
using namespace sim;

int main(int argc, char ** argv)
{
    
mahasiswa mhs1("5024251045", "Dani", "Computer Engineering");
    dosen dos1("D027", "Pak Fuad", "Computer Engineering");
    tendik tdk1("T019", "Bu Kadek", "Administrasi");

    cout << endl;
    mhs1.display();

    cout << endl;
    dos1.display();

    cout << endl;
    tdk1.display();

    return 0;
}