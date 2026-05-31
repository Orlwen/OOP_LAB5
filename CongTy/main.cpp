#include "NhanVien.h"
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<NhanVien*> danhSach;
    vector<NhanVienSanXuat*> dsSanXuat;
    vector<NhanVienVanPhong*> dsVanPhong;

    int n;
    cout << "Nhap so nhan vien: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        int loai;
        cout << "Nhap loai nhan vien: ";
        cin >> loai;
        cin.ignore();

        string hoTen;
        int ngay, thang, nam;

        cout << "Nhap ten nhan vien: ";
        getline(cin, hoTen);

        cout << "Nhap ngay: ";
        cin >> ngay;
        cout << "Nhap thang: ";
        cin >> thang;
        cout << "Nhap nam: ";
        cin >> nam;

        if(loai == 1)
        {
            int soNgayLV;
            cout << "Nhap so ngay lam viec: ";
            cin >> soNgayLV;

            NhanVienVanPhong* nv = new NhanVienVanPhong(hoTen, ngay, thang, nam, soNgayLV);
            danhSach.push_back(nv);
            dsVanPhong.push_back(nv);
            cout << endl;
        }
        else if(loai == 2)
        {
            double luongCB;
            int soSP;
            cout << "Nhap luong can ban: ";
            cin >> luongCB;
            cout << "Nhap so san pham: ";
            cin >> soSP;

            NhanVienSanXuat* nv = new NhanVienSanXuat(hoTen, ngay, thang, nam, luongCB, soSP);
            danhSach.push_back(nv);
            dsSanXuat.push_back(nv);
            cout << endl;
        }
    }

    for(size_t i = 0; i < danhSach.size(); i++)
    {
        cout << i + 1 << ".Nhan vien" << endl;
        danhSach[i]->xuatThongTin();
        cout << endl;
    }

    double tongLuong = 0;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        tongLuong += danhSach[i]->tinhLuong();
    }
    cout << "Tong luong phai tra: " << tongLuong << endl;

    // Nhan vien san xuat co luong thap nhat
    if(dsSanXuat.size() > 0)
    {
        int minLuong = 0;
        for(size_t i = 1; i < dsSanXuat.size(); i++)
        {
            if(dsSanXuat[i]->tinhLuong() < dsSanXuat[minLuong]->tinhLuong())
            {
                minLuong = i;
            }
        }
        cout << endl << "Nhan vien san xuat co luong thap nhat:" << endl;
        dsSanXuat[minLuong]->xuatThongTin();
    }

    // Nhan vien van phong co tuoi cao nhat (nam sinh nho nhat)
    if(dsVanPhong.size() > 0)
    {
        int maxTuoi = 0;
        for(size_t i = 1; i < dsVanPhong.size(); i++)
        {
            if(dsVanPhong[i]->getNam() < dsVanPhong[maxTuoi]->getNam())
            {
                maxTuoi = i;
            }
            else if(dsVanPhong[i]->getNam() == dsVanPhong[maxTuoi]->getNam())
            {
                if(dsVanPhong[i]->getThang() < dsVanPhong[maxTuoi]->getThang())
                {
                    maxTuoi = i;
                }
                else if(dsVanPhong[i]->getThang() == dsVanPhong[maxTuoi]->getThang())
                {
                    if(dsVanPhong[i]->getNgay() < dsVanPhong[maxTuoi]->getNgay())
                    {
                        maxTuoi = i;
                    }
                }
            }
        }
        cout << endl << "Nhan vien van phong co tuoi cao nhat:" << endl;
        dsVanPhong[maxTuoi]->xuatThongTin();
    }

    for(auto ts : danhSach)
        delete ts;

    return 0;
}
