#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class NhanVien
{
protected:
    string hoTen;
    int ngay, thang, nam;

public:
    NhanVien();
    NhanVien(const string& hT, int n, int t, int nm);
    NhanVien(const NhanVien& other);
    virtual ~NhanVien();

    string getHoTen() const;
    int getNgay() const;
    int getThang() const;
    int getNam() const;

    virtual double tinhLuong() const = 0; //moi nhan vien co cach tinh diem khac nhau

    virtual void xuatThongTin() const;

};

#endif // NHANVIEN_H
