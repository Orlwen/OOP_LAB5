#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H

#include "NhanVien.h"

class KiemChungVien : public NhanVien
{
private:
    int soLoiPhatHien;

public:
    KiemChungVien();
    KiemChungVien(string ma, string ht, int t, string sdt, string em, double lcb, int soLoi);
    KiemChungVien(const KiemChungVien& other);
    ~KiemChungVien();

    int getSoLoiPhatHien() const;
    double tinhLuong() const override;
    void xuatThongTin() const override;
};

#endif
