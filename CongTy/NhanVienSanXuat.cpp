#include "NhanVienSanXuat.h"
using namespace std;

NhanVienSanXuat::NhanVienSanXuat()
    : NhanVien(), luongCanBan(0), soSanPham(0) {}

NhanVienSanXuat::NhanVienSanXuat(const string& hT, int n, int t, int nm, double luongCB, int soSP)
    : NhanVien(hT, n, t, nm), luongCanBan(luongCB), soSanPham(soSP) {}

NhanVienSanXuat::NhanVienSanXuat(const NhanVienSanXuat& other) = default;
NhanVienSanXuat::~NhanVienSanXuat() {}

double NhanVienSanXuat::tinhLuong() const
{
    return luongCanBan + soSanPham * 5000;
}

void NhanVienSanXuat::xuatThongTin() const
{
    NhanVien::xuatThongTin();
    cout << "Loai: Nhan vien san xuat" << endl;
    cout << "Luong can ban: " << luongCanBan << endl;
    cout << "So san pham: " << soSanPham << endl;
    cout << "Luong: " << tinhLuong() << endl;
}
