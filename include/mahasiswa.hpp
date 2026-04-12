#ifndef MAHASISWA_HPP
#define MAHASISWA_HPP

#include "orang.hpp"

namespace sim {

class mahasiswa : public orang {
private:
    string jurusan;

public:
    mahasiswa(string id, string nama, string jurusan);
    void display();
};

}

#endif