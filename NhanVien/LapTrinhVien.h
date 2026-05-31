#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien
{
private:
    int soGioOvertime;

public:
    LapTrinhVien();
    LapTrinhVien(string ma, string ht, int t, string sdt, string em, double lcb, int soGio);
    LapTrinhVien(const LapTrinhVien& other);
    ~LapTrinhVien();

    int getSoGioOvertime() const;
    double tinhLuong() const override;
    void xuatThongTin() const override;
};

#endif
