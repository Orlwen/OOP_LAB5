#include "NhanVien.h"
#include <iostream>

using namespace std;

NhanVien::NhanVien()
    :hoTen(""), ngay(1), thang(1), nam(1) {}

NhanVien::NhanVien(const string& hT, int n, int t, int nm)
    :hoTen(hT), ngay(n), thang(t), nam(nm) {}

NhanVien::NhanVien(const NhanVien& other) = default;

NhanVien::~NhanVien() {}

string NhanVien::getHoTen() const
{
    return hoTen;
}

int NhanVien::getNgay() const
{
    return ngay;
}

int NhanVien::getThang() const
{
    return thang;
}

int NhanVien::getNam() const
{
    return nam;
}

void NhanVien::xuatThongTin() const
{
    cout <<"Ho ten: " << hoTen << endl;
    cout <<"Ngay/thang/nam: " << ngay <<"/"<< thang <<"/"<< nam << endl;
}
