#include "KiemChungVien.h"

KiemChungVien::KiemChungVien() : NhanVien(), soLoiPhatHien(0) {}

KiemChungVien::KiemChungVien(string ma, string ht, int t, string sdt, string em, double lcb, int soLoi)
    : NhanVien(ma, ht, t, sdt, em, lcb), soLoiPhatHien(soLoi) {}

KiemChungVien::KiemChungVien(const KiemChungVien& other) = default;

KiemChungVien::~KiemChungVien() {}

int KiemChungVien::getSoLoiPhatHien() const { return soLoiPhatHien; }

double KiemChungVien::tinhLuong() const
{
    return luongCoBan + soLoiPhatHien * 50000;
}

void KiemChungVien::xuatThongTin() const
{
    NhanVien::xuatThongTin();
    cout << "So loi phat hien: " << soLoiPhatHien << endl;
    cout << "Luong thang: " << tinhLuong() << endl;
    cout << "Loai: Kiem chung vien" << endl;
}
