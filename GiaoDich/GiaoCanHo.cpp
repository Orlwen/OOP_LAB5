#include "GiaoCanHo.h"

GiaoCanHo::GiaoCanHo() : GiaoDich(), maCan(""), viTriTang(0) {}

GiaoCanHo::GiaoCanHo(string ma, int ng, int th, int na, double dG, double dT, string mCan, int vTTang)
    : GiaoDich(ma, ng, th, na, dG, dT), maCan(mCan), viTriTang(vTTang) {}

GiaoCanHo::GiaoCanHo(const GiaoCanHo& other) = default;

GiaoCanHo::~GiaoCanHo() {}

double GiaoCanHo::thanhTien() const
{
    if(viTriTang == 1)
    {
        return dienTich * donGia * 2;
    }
    else if(viTriTang >= 15)
    {
        return dienTich * donGia * 1.2;
    }
    else
    {
        return dienTich * donGia;
    }
}

void GiaoCanHo::xuatThongTin() const
{
    GiaoDich::xuatThongTin();
    cout << "Ma can: " << maCan << endl;
    cout << "Vi tri tang: " << viTriTang << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}
