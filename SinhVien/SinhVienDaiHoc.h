#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H

#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien
{
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    SinhVienDaiHoc();
    SinhVienDaiHoc(string ma, string ht, string dc, int tc, double dtb, string tenLV, double diemLV);
    SinhVienDaiHoc(const SinhVienDaiHoc& other);
    ~SinhVienDaiHoc();

    string getTenLuanVan() const;
    double getDiemLuanVan() const;
    bool duDieuKienTotNghiep() const override;
    void xuatThongTin() const override;
};

#endif
