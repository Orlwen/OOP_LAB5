#include "SinhVienDaiHoc.h"

SinhVienDaiHoc::SinhVienDaiHoc() : SinhVien(), tenLuanVan(""), diemLuanVan(0) {}

SinhVienDaiHoc::SinhVienDaiHoc(string ma, string ht, string dc, int tc, double dtb, string tenLV, double diemLV)
    : SinhVien(ma, ht, dc, tc, dtb), tenLuanVan(tenLV), diemLuanVan(diemLV) {}

SinhVienDaiHoc::SinhVienDaiHoc(const SinhVienDaiHoc& other) = default;

SinhVienDaiHoc::~SinhVienDaiHoc() {}

string SinhVienDaiHoc::getTenLuanVan() const { return tenLuanVan; }
double SinhVienDaiHoc::getDiemLuanVan() const { return diemLuanVan; }

bool SinhVienDaiHoc::duDieuKienTotNghiep() const
{
    return (tongTinChi >= 170 && diemTrungBinh >= 5 && diemLuanVan >= 5);
}

void SinhVienDaiHoc::xuatThongTin() const
{
    SinhVien::xuatThongTin();
    cout << "Ten luan van: " << tenLuanVan << endl;
    cout << "Diem luan van: " << diemLuanVan << endl;
    cout << "He: Dai hoc" << endl;
}
