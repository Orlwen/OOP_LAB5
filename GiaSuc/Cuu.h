#ifndef CUU_H
#define CUU_H

#include "GiaSuc.h"

class Cuu : public GiaSuc
{
public:
    Cuu();
    Cuu(int sl);
    ~Cuu();

    void keu() const override;
    int sinhCon() const override;
    int choSua() const override;
    string getLoai() const override;
};

#endif
