#include "SinhVienCaoDang.h"

SinhVienCaoDang::SinhVienCaoDang() : SinhVien(), diemThiTotNghiep(0) {}

SinhVienCaoDang::SinhVienCaoDang(string ma, string ht, string dc, int tc, double dtb, double diemTN)
    : SinhVien(ma, ht, dc, tc, dtb), diemThiTotNghiep(diemTN) {}

SinhVienCaoDang::SinhVienCaoDang(const SinhVienCaoDang& other) = default;

SinhVienCaoDang::~SinhVienCaoDang() {}

double SinhVienCaoDang::getDiemThiTotNghiep() const { return diemThiTotNghiep; }

bool SinhVienCaoDang::duDieuKienTotNghiep() const
{
    return (tongTinChi >= 120 && diemTrungBinh >= 5 && diemThiTotNghiep >= 5);
}

void SinhVienCaoDang::xuatThongTin() const
{
    SinhVien::xuatThongTin();
    cout << "Diem thi tot nghiep: " << diemThiTotNghiep << endl;
    cout << "He: Cao dang" << endl;
}
