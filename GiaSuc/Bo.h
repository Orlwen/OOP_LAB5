#ifndef BO_H
#define BO_H

#include "GiaSuc.h"

class Bo : public GiaSuc
{
public:
    Bo();
    Bo(int sl);
    ~Bo();

    void keu() const override;
    int sinhCon() const override;
    int choSua() const override;
    string getLoai() const override;
};

#endif
