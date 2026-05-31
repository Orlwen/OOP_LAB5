#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H

#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien
{
private:
    double diemThiTotNghiep;

public:
    SinhVienCaoDang();
    SinhVienCaoDang(string ma, string ht, string dc, int tc, double dtb, double diemTN);
    SinhVienCaoDang(const SinhVienCaoDang& other);
    ~SinhVienCaoDang();

    double getDiemThiTotNghiep() const;
    bool duDieuKienTotNghiep() const override;
    void xuatThongTin() const override;
};

#endif
