#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>

using namespace std;

class GiaoDich
{
protected:
    string maGD;
    int ngay, thang, nam;
    double donGia;
    double dienTich;

public:
    GiaoDich();
    GiaoDich(string ma, int ng, int th, int na, double dG, double dT);
    GiaoDich(const GiaoDich& other);
    virtual ~GiaoDich();

    string getMaGD() const;
    int getNgay() const;
    int getThang() const;
    int getNam() const;
    double getDonGia() const;
    double getDienTich() const;

    virtual double thanhTien() const = 0;
    virtual void xuatThongTin() const;
};

#endif
