#include "SinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<SinhVien*> danhSach;
    vector<SinhVienDaiHoc*> dsDaiHoc;
    vector<SinhVienCaoDang*> dsCaoDang;

    int n;
    cout << "Nhap so luong sinh vien: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        int loai;
        cout << "Nhap loai sinh vien (1: Cao dang, 2: Dai hoc): ";
        cin >> loai;
        cin.ignore();

        string maSo, hoTen, diaChi;
        int tongTinChi;
        double diemTrungBinh;

        cout << "Nhap ma so sinh vien: ";
        getline(cin, maSo);

        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        cout << "Nhap dia chi: ";
        getline(cin, diaChi);

        cout << "Nhap tong tin chi: ";
        cin >> tongTinChi;

        cout << "Nhap diem trung binh: ";
        cin >> diemTrungBinh;

        if(loai == 1)
        {
            double diemThiTotNghiep;
            cout << "Nhap diem thi tot nghiep: ";
            cin >> diemThiTotNghiep;

            SinhVienCaoDang* sv = new SinhVienCaoDang(maSo, hoTen, diaChi, tongTinChi, diemTrungBinh, diemThiTotNghiep);
            danhSach.push_back(sv);
            dsCaoDang.push_back(sv);
            cout << endl;
        }
        else if(loai == 2)
        {
            string tenLuanVan;
            double diemLuanVan;
            cin.ignore();
            cout << "Nhap ten luan van: ";
            getline(cin, tenLuanVan);
            cout << "Nhap diem luan van: ";
            cin >> diemLuanVan;

            SinhVienDaiHoc* sv = new SinhVienDaiHoc(maSo, hoTen, diaChi, tongTinChi, diemTrungBinh, tenLuanVan, diemLuanVan);
            danhSach.push_back(sv);
            dsDaiHoc.push_back(sv);
            cout << endl;
        }
    }

    // b. Xuat danh sach tat ca sinh vien
    cout << "DANH SACH SINH VIEN:" << endl;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        cout << endl << "Sinh vien thu " << i + 1 << ":" << endl;
        danhSach[i]->xuatThongTin();
    }

    // c. Xuat danh sach sinh vien du dieu kien tot nghiep
    cout << endl << "DANH SACH SINH VIEN DU DIEU KIEN TOT NGHIEP:" << endl;
    bool coDu = false;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        if(danhSach[i]->duDieuKienTotNghiep())
        {
            cout << endl;
            danhSach[i]->xuatThongTin();
            coDu = true;
        }
    }
    if(!coDu)
    {
        cout << "Khong co sinh vien nao du dieu kien tot nghiep!" << endl;
    }

    // d. Xuat danh sach sinh vien khong du dieu kien tot nghiep
    cout << endl << "DANH SACH SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP:" << endl;
    bool coKhongDu = false;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        if(!danhSach[i]->duDieuKienTotNghiep())
        {
            cout << endl;
            danhSach[i]->xuatThongTin();
            coKhongDu = true;
        }
    }
    if(!coKhongDu)
    {
        cout << "Tat ca sinh vien deu du dieu kien tot nghiep!" << endl;
    }

    // e. Sinh vien dai hoc co diem trung binh cao nhat
    if(dsDaiHoc.size() > 0)
    {
        int maxIndex = 0;
        for(size_t i = 1; i < dsDaiHoc.size(); i++)
        {
            if(dsDaiHoc[i]->getDiemTrungBinh() > dsDaiHoc[maxIndex]->getDiemTrungBinh())
            {
                maxIndex = i;
            }
        }
        cout << endl << "Sinh vien Dai hoc co diem trung binh cao nhat:" << endl;
        dsDaiHoc[maxIndex]->xuatThongTin();
    }
    else
    {
        cout << endl << "Khong co sinh vien Dai hoc nao!" << endl;
    }

    // f. Sinh vien cao dang co diem trung binh cao nhat
    if(dsCaoDang.size() > 0)
    {
        int maxIndex = 0;
        for(size_t i = 1; i < dsCaoDang.size(); i++)
        {
            if(dsCaoDang[i]->getDiemTrungBinh() > dsCaoDang[maxIndex]->getDiemTrungBinh())
            {
                maxIndex = i;
            }
        }
        cout << endl << "Sinh vien Cao dang co diem trung binh cao nhat:" << endl;
        dsCaoDang[maxIndex]->xuatThongTin();
    }
    else
    {
        cout << endl << "Khong co sinh vien Cao dang nao!" << endl;
    }

    // g. Thong ke so luong sinh vien khong du dieu kien tot nghiep theo tung loai
    int khongDuCaoDang = 0;
    for(size_t i = 0; i < dsCaoDang.size(); i++)
    {
        if(!dsCaoDang[i]->duDieuKienTotNghiep())
        {
            khongDuCaoDang++;
        }
    }

    int khongDuDaiHoc = 0;
    for(size_t i = 0; i < dsDaiHoc.size(); i++)
    {
        if(!dsDaiHoc[i]->duDieuKienTotNghiep())
        {
            khongDuDaiHoc++;
        }
    }

    cout << endl << "THONG KE SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP:" << endl;
    cout << "Sinh vien Cao dang: " << khongDuCaoDang << " sinh vien" << endl;
    cout << "Sinh vien Dai hoc: " << khongDuDaiHoc << " sinh vien" << endl;

    // Giai phong bo nho
    for(auto sv : danhSach)
    {
        delete sv;
    }

    return 0;
}
