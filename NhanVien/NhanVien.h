#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class NhanVien
{
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string soDienThoai;
    string email;
    double luongCoBan;

public:
    NhanVien();
    NhanVien(string ma, string ht, int t, string sdt, string em, double lcb);
    NhanVien(const NhanVien& other);
    virtual ~NhanVien();

    string getMaNV() const;
    string getHoTen() const;
    int getTuoi() const;
    string getSoDienThoai() const;
    string getEmail() const;
    double getLuongCoBan() const;

    virtual double tinhLuong() const = 0;
    virtual void xuatThongTin() const;
};

#endif
