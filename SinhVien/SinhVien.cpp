#include "SinhVien.h"

SinhVien::SinhVien() : maSo(""), hoTen(""), diaChi(""), tongTinChi(0), diemTrungBinh(0) {}

SinhVien::SinhVien(string ma, string ht, string dc, int tc, double dtb)
    : maSo(ma), hoTen(ht), diaChi(dc), tongTinChi(tc), diemTrungBinh(dtb) {}

SinhVien::SinhVien(const SinhVien& other) = default;

SinhVien::~SinhVien() {}

string SinhVien::getMaSo() const { return maSo; }
string SinhVien::getHoTen() const { return hoTen; }
string SinhVien::getDiaChi() const { return diaChi; }
int SinhVien::getTongTinChi() const { return tongTinChi; }
double SinhVien::getDiemTrungBinh() const { return diemTrungBinh; }

void SinhVien::xuatThongTin() const
{
    cout << "Ma so: " << maSo << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Tong tin chi: " << tongTinChi << endl;
    cout << "Diem trung binh: " << diemTrungBinh << endl;
}
