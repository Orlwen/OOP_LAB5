#ifndef GIAODAT_H
#define GIAODAT_H

#include "GiaoDich.h"

class GiaoDat : public GiaoDich
{
private:
    string loaiDat;

public:
    GiaoDat();
    GiaoDat(string ma, int ng, int th, int na, double dG, double dT, string loai);
    GiaoDat(const GiaoDat& other);
    ~GiaoDat();

    double thanhTien() const override;
    void xuatThongTin() const override;
};

#endif
