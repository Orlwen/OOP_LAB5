#ifndef GIASUC_H
#define GIASUC_H

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class GiaSuc
{
protected:
    int soLuong;

public:
    GiaSuc();
    GiaSuc(int sl);
    virtual ~GiaSuc();

    int getSoLuong() const;
    void setSoLuong(int sl);

    virtual void keu() const = 0;
    virtual int sinhCon() const = 0;
    virtual int choSua() const = 0;
    virtual string getLoai() const = 0;
};

#endif
