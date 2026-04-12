#ifndef ORANG_HPP
#define ORANG_HPP

#include <string>
using namespace std;

namespace sim {

class orang {
protected:
    string id;
    string nama;

public:
    orang(string id, string nama);
    void display();
};

}

#endif