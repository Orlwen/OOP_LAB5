#include "NhanVienVanPhong.h"
using namespace std;

NhanVienVanPhong::NhanVienVanPhong()
    : NhanVien(), soNgayLamViec(0) {}

NhanVienVanPhong::NhanVienVanPhong(const string& hT, int n, int t, int nm, int soNgay)
    : NhanVien(hT, n, t, nm), soNgayLamViec(soNgay) {}

NhanVienVanPhong::NhanVienVanPhong(const NhanVienVanPhong& other) = default;
NhanVienVanPhong::~NhanVienVanPhong() {}

double NhanVienVanPhong::tinhLuong() const
{
    return soNgayLamViec * 100000;
}

void NhanVienVanPhong::xuatThongTin() const
{
    NhanVien::xuatThongTin();
    cout << "Loai: Nhan vien van phong" << endl;
    cout << "So ngay lam viec: " << soNgayLamViec << endl;
    cout << "Luong: " << tinhLuong() << endl;
}
