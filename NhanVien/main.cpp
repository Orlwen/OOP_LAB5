#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<NhanVien*> danhSach;
    vector<LapTrinhVien*> dsLapTrinh;
    vector<KiemChungVien*> dsKiemChung;

    int n;
    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        int loai;
        cout << "Nhap loai nhan vien (1: Lap trinh vien, 2: Kiem chung vien): ";
        cin >> loai;
        cin.ignore();

        string maNV, hoTen, soDienThoai, email;
        int tuoi;
        double luongCoBan;

        cout << "Nhap ma nhan vien: ";
        getline(cin, maNV);

        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        cout << "Nhap tuoi: ";
        cin >> tuoi;
        cin.ignore();

        cout << "Nhap so dien thoai: ";
        getline(cin, soDienThoai);

        cout << "Nhap email: ";
        getline(cin, email);

        cout << "Nhap luong co ban: ";
        cin >> luongCoBan;

        if(loai == 1)
        {
            int soGioOT;
            cout << "Nhap so gio overtime: ";
            cin >> soGioOT;

            LapTrinhVien* ltv = new LapTrinhVien(maNV, hoTen, tuoi, soDienThoai, email, luongCoBan, soGioOT);
            danhSach.push_back(ltv);
            dsLapTrinh.push_back(ltv);
            cout << endl;
        }
        else if(loai == 2)
        {
            int soLoi;
            cout << "Nhap so loi phat hien duoc: ";
            cin >> soLoi;

            KiemChungVien* kcv = new KiemChungVien(maNV, hoTen, tuoi, soDienThoai, email, luongCoBan, soLoi);
            danhSach.push_back(kcv);
            dsKiemChung.push_back(kcv);
            cout << endl;
        }
    }

    // b. Xuat danh sach nhan vien
    cout << "DANH SACH NHAN VIEN:" << endl;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        cout << endl << "Nhan vien thu " << i + 1 << ":" << endl;
        danhSach[i]->xuatThongTin();
    }

    // Tinh luong trung binh
    double tongLuong = 0;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        tongLuong += danhSach[i]->tinhLuong();
    }
    double luongTB = 0;
    if(danhSach.size() > 0)
    {
        luongTB = tongLuong / danhSach.size();
    }

    // c. Xuat nhan vien co luong thap hon luong trung binh
    cout << endl << "NHAN VIEN CO LUONG THAP HON LUONG TRUNG BINH (" << luongTB << "):" << endl;
    bool co = false;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        if(danhSach[i]->tinhLuong() < luongTB)
        {
            cout << endl;
            danhSach[i]->xuatThongTin();
            co = true;
        }
    }
    if(!co)
    {
        cout << "Khong co nhan vien nao!" << endl;
    }

    // d. Nhan vien co luong cao nhat
    if(danhSach.size() > 0)
    {
        int maxIndex = 0;
        for(size_t i = 1; i < danhSach.size(); i++)
        {
            if(danhSach[i]->tinhLuong() > danhSach[maxIndex]->tinhLuong())
            {
                maxIndex = i;
            }
        }
        cout << endl << "NHAN VIEN CO LUONG CAO NHAT:" << endl;
        danhSach[maxIndex]->xuatThongTin();
    }

    // e. Nhan vien co luong thap nhat
    if(danhSach.size() > 0)
    {
        int minIndex = 0;
        for(size_t i = 1; i < danhSach.size(); i++)
        {
            if(danhSach[i]->tinhLuong() < danhSach[minIndex]->tinhLuong())
            {
                minIndex = i;
            }
        }
        cout << endl << "NHAN VIEN CO LUONG THAP NHAT:" << endl;
        danhSach[minIndex]->xuatThongTin();
    }

    // f. Lap trinh vien co luong cao nhat
    if(dsLapTrinh.size() > 0)
    {
        int maxIndex = 0;
        for(size_t i = 1; i < dsLapTrinh.size(); i++)
        {
            if(dsLapTrinh[i]->tinhLuong() > dsLapTrinh[maxIndex]->tinhLuong())
            {
                maxIndex = i;
            }
        }
        cout << endl << "LAP TRINH VIEN CO LUONG CAO NHAT:" << endl;
        dsLapTrinh[maxIndex]->xuatThongTin();
    }
    else
    {
        cout << endl << "Khong co lap trinh vien nao!" << endl;
    }

    // g. Kiem chung vien co luong thap nhat
    if(dsKiemChung.size() > 0)
    {
        int minIndex = 0;
        for(size_t i = 1; i < dsKiemChung.size(); i++)
        {
            if(dsKiemChung[i]->tinhLuong() < dsKiemChung[minIndex]->tinhLuong())
            {
                minIndex = i;
            }
        }
        cout << endl << "KIEM CHUNG VIEN CO LUONG THAP NHAT:" << endl;
        dsKiemChung[minIndex]->xuatThongTin();
    }
    else
    {
        cout << endl << "Khong co kiem chung vien nao!" << endl;
    }

    // Giai phong bo nho
    for(auto nv : danhSach)
    {
        delete nv;
    }

    return 0;
}
