#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>

using namespace std;

class SinhVien
{
protected:
    string maSo;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTrungBinh;

public:
    SinhVien();
    SinhVien(string ma, string ht, string dc, int tc, double dtb);
    SinhVien(const SinhVien& other);
    virtual ~SinhVien();

    string getMaSo() const;
    string getHoTen() const;
    string getDiaChi() const;
    int getTongTinChi() const;
    double getDiemTrungBinh() const;

    virtual bool duDieuKienTotNghiep() const = 0;
    virtual void xuatThongTin() const;
};

#endif
