#ifndef DOSEN_HPP
#define DOSEN_HPP

#include "orang.hpp"

namespace sim {

class dosen : public orang {
private:
    string bidang;

public:
    dosen(string id, string nama, string bidang);
    void display();
};

}

#endif