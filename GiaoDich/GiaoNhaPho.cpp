#include "GiaoNhaPho.h"

GiaoNhaPho::GiaoNhaPho() : GiaoDich(), loaiNha(""), diaChi("") {}

GiaoNhaPho::GiaoNhaPho(string ma, int ng, int th, int na, double dG, double dT, string loai, string dc)
    : GiaoDich(ma, ng, th, na, dG, dT), loaiNha(loai), diaChi(dc) {}

GiaoNhaPho::GiaoNhaPho(const GiaoNhaPho& other) = default;

GiaoNhaPho::~GiaoNhaPho() {}

double GiaoNhaPho::thanhTien() const
{
    if(loaiNha == "cao cap" || loaiNha == "cao cấp")
    {
        return dienTich * donGia;
    }
    else
    {
        return dienTich * donGia * 0.9;
    }
}

void GiaoNhaPho::xuatThongTin() const
{
    GiaoDich::xuatThongTin();
    cout << "Loai nha: " << loaiNha << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
