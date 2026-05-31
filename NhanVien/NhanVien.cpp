#include "NhanVien.h"

NhanVien::NhanVien() : maNV(""), hoTen(""), tuoi(0), soDienThoai(""), email(""), luongCoBan(0) {}

NhanVien::NhanVien(string ma, string ht, int t, string sdt, string em, double lcb)
    : maNV(ma), hoTen(ht), tuoi(t), soDienThoai(sdt), email(em), luongCoBan(lcb) {}

NhanVien::NhanVien(const NhanVien& other) = default;

NhanVien::~NhanVien() {}

string NhanVien::getMaNV() const { return maNV; }
string NhanVien::getHoTen() const { return hoTen; }
int NhanVien::getTuoi() const { return tuoi; }
string NhanVien::getSoDienThoai() const { return soDienThoai; }
string NhanVien::getEmail() const { return email; }
double NhanVien::getLuongCoBan() const { return luongCoBan; }

void NhanVien::xuatThongTin() const
{
    cout << "Ma nhan vien: " << maNV << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Tuoi: " << tuoi << endl;
    cout << "So dien thoai: " << soDienThoai << endl;
    cout << "Email: " << email << endl;
    cout << "Luong co ban: " << luongCoBan << endl;
}
