#ifndef GIAONHAPHO_H
#define GIAONHAPHO_H

#include "GiaoDich.h"

class GiaoNhaPho : public GiaoDich
{
private:
    string loaiNha;
    string diaChi;

public:
    GiaoNhaPho();
    GiaoNhaPho(string ma, int ng, int th, int na, double dG, double dT, string loai, string dc);
    GiaoNhaPho(const GiaoNhaPho& other);
    ~GiaoNhaPho();

    double thanhTien() const override;
    void xuatThongTin() const override;
};

#endif
