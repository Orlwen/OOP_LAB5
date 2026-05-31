#ifndef GIAOCANHO_H
#define GIAOCANHO_H

#include "GiaoDich.h"

class GiaoCanHo : public GiaoDich
{
private:
    string maCan;
    int viTriTang;

public:
    GiaoCanHo();
    GiaoCanHo(string ma, int ng, int th, int na, double dG, double dT, string mCan, int vTTang);
    GiaoCanHo(const GiaoCanHo& other);
    ~GiaoCanHo();

    double thanhTien() const override;
    void xuatThongTin() const override;
};

#endif
