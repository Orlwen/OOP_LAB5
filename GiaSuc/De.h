#ifndef DE_H
#define DE_H

#include "GiaSuc.h"

class De : public GiaSuc
{
public:
    De();
    De(int sl);
    ~De();

    void keu() const override;
    int sinhCon() const override;
    int choSua() const override;
    string getLoai() const override;
};

#endif
