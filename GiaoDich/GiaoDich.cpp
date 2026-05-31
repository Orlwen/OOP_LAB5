#include "GiaoDich.h"

GiaoDich::GiaoDich() : maGD(""), ngay(1), thang(1), nam(2000), donGia(0), dienTich(0) {}

GiaoDich::GiaoDich(string ma, int ng, int th, int na, double dG, double dT)
    : maGD(ma), ngay(ng), thang(th), nam(na), donGia(dG), dienTich(dT) {}

GiaoDich::GiaoDich(const GiaoDich& other) = default;

GiaoDich::~GiaoDich() {}

string GiaoDich::getMaGD() const { return maGD; }
int GiaoDich::getNgay() const { return ngay; }
int GiaoDich::getThang() const { return thang; }
int GiaoDich::getNam() const { return nam; }
double GiaoDich::getDonGia() const { return donGia; }
double GiaoDich::getDienTich() const { return dienTich; }

void GiaoDich::xuatThongTin() const
{
    cout << "Ma giao dich: " << maGD << endl;
    cout << "Ngay giao dich: " << ngay << "/" << thang << "/" << nam << endl;
    cout << "Don gia: " << donGia << endl;
    cout << "Dien tich: " << dienTich << endl;
}
