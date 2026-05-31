#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien() : NhanVien(), soGioOvertime(0) {}

LapTrinhVien::LapTrinhVien(string ma, string ht, int t, string sdt, string em, double lcb, int soGio)
    : NhanVien(ma, ht, t, sdt, em, lcb), soGioOvertime(soGio) {}

LapTrinhVien::LapTrinhVien(const LapTrinhVien& other) = default;

LapTrinhVien::~LapTrinhVien() {}

int LapTrinhVien::getSoGioOvertime() const { return soGioOvertime; }

double LapTrinhVien::tinhLuong() const
{
    return luongCoBan + soGioOvertime * 200000;
}

void LapTrinhVien::xuatThongTin() const
{
    NhanVien::xuatThongTin();
    cout << "So gio overtime: " << soGioOvertime << endl;
    cout << "Luong thang: " << tinhLuong() << endl;
    cout << "Loai: Lap trinh vien" << endl;
}
