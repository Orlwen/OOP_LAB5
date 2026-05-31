#include "GiaoDat.h"

GiaoDat::GiaoDat() : GiaoDich(), loaiDat("") {}

GiaoDat::GiaoDat(string ma, int ng, int th, int na, double dG, double dT, string loai)
    : GiaoDich(ma, ng, th, na, dG, dT), loaiDat(loai) {}

GiaoDat::GiaoDat(const GiaoDat& other) = default;

GiaoDat::~GiaoDat() {}

double GiaoDat::thanhTien() const
{
    if(loaiDat == "A" || loaiDat == "a")
    {
        return dienTich * donGia * 1.5;
    }
    else
    {
        return dienTich * donGia;
    }
}

void GiaoDat::xuatThongTin() const
{
    GiaoDich::xuatThongTin();
    cout << "Loai dat: " << loaiDat << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
