#ifndef NHANVIENSANXUAT_H
#define NHANVIENSANXUAT_H

#include "NhanVien.h"

class NhanVienSanXuat : public NhanVien
{
private:
    double luongCanBan;
    int soSanPham;

public:
    NhanVienSanXuat();
    NhanVienSanXuat(const string& hT, int n, int t, int nm, double luongCB, int soSP);
    NhanVienSanXuat(const NhanVienSanXuat& other);
    ~NhanVienSanXuat();

    double tinhLuong() const override;
    void xuatThongTin() const override;
};

#endif
