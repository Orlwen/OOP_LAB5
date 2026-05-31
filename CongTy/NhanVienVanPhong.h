#ifndef NHANVIENVANPHONG_H
#define NHANVIENVANPHONG_H

#include "NhanVien.h"

class NhanVienVanPhong : public NhanVien
{
private:
    int soNgayLamViec;

public:
    NhanVienVanPhong();
    NhanVienVanPhong(const string& hT, int n, int t, int nm, int soNgay);
    NhanVienVanPhong(const NhanVienVanPhong& other);
    ~NhanVienVanPhong();

    double tinhLuong() const override;
    void xuatThongTin() const override;
};

#endif
