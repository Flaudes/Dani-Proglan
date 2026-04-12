#ifndef TENDIK_HPP
#define TENDIK_HPP

#include "orang.hpp"

namespace sim {

class tendik : public orang {
private:
    string bagian;

public:
    tendik(string id, string nama, string bagian);
    void display();
};

}

#endif