#include "GiaoDich.h"
#include "GiaoDat.h"
#include "GiaoNhaPho.h"
#include "GiaoCanHo.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<GiaoDich*> danhSach;
    int soLuongDat = 0;
    int soLuongNhaPho = 0;
    int soLuongCanHo = 0;
    vector<double> thanhTienCanHo;

    int n;
    cout << "Nhap so luong giao dich: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        int loai;
        cout << "Nhap loai giao dich (1: Dat, 2: Nha pho, 3: Can ho): ";
        cin >> loai;
        cin.ignore();

        string maGD;
        int ngay, thang, nam;
        double donGia, dienTich;

        cout << "Nhap ma giao dich: ";
        getline(cin, maGD);

        cout << "Nhap ngay: ";
        cin >> ngay;
        cout << "Nhap thang: ";
        cin >> thang;
        cout << "Nhap nam: ";
        cin >> nam;

        cout << "Nhap don gia: ";
        cin >> donGia;

        cout << "Nhap dien tich: ";
        cin >> dienTich;

        if(loai == 1)
        {
            string loaiDat;
            cout << "Nhap loai dat (A, B, C): ";
            cin >> loaiDat;

            danhSach.push_back(new GiaoDat(maGD, ngay, thang, nam, donGia, dienTich, loaiDat));
            soLuongDat++;
            cout << endl;
        }
        else if(loai == 2)
        {
            string loaiNha, diaChi;
            cin.ignore();
            cout << "Nhap loai nha (cao cap, thuong): ";
            getline(cin, loaiNha);
            cout << "Nhap dia chi: ";
            getline(cin, diaChi);

            danhSach.push_back(new GiaoNhaPho(maGD, ngay, thang, nam, donGia, dienTich, loaiNha, diaChi));
            soLuongNhaPho++;
            cout << endl;
        }
        else if(loai == 3)
        {
            string maCan;
            int viTriTang;
            cin.ignore();
            cout << "Nhap ma can: ";
            getline(cin, maCan);
            cout << "Nhap vi tri tang: ";
            cin >> viTriTang;

            GiaoCanHo* ch = new GiaoCanHo(maGD, ngay, thang, nam, donGia, dienTich, maCan, viTriTang);
            danhSach.push_back(ch);
            thanhTienCanHo.push_back(ch->thanhTien());
            soLuongCanHo++;
            cout << endl;
        }
    }

    // Xuat danh sach tat ca giao dich
    cout << "DANH SACH GIAO DICH:" << endl;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        cout << endl << "Giao dich thu " << i + 1 << ":" << endl;
        danhSach[i]->xuatThongTin();
    }

    // Tong so luong tung loai
    cout << endl << "TONG SO LUONG TUNG LOAI:" << endl;
    cout << "So luong giao dich Dat: " << soLuongDat << endl;
    cout << "So luong giao dich Nha pho: " << soLuongNhaPho << endl;
    cout << "So luong giao dich Can ho: " << soLuongCanHo << endl;

    // Trung binh thanh tien cua giao dich Can ho
    if(thanhTienCanHo.size() > 0)
    {
        double tong = 0;
        for(double tt : thanhTienCanHo)
        {
            tong += tt;
        }
        double trungBinh = tong / thanhTienCanHo.size();
        cout << endl << "Trung binh thanh tien cua giao dich Can ho: " << trungBinh << endl;
    }
    else
    {
        cout << endl << "Khong co giao dich Can ho nao!" << endl;
    }

    // Giao dich Nha pho co tri gia cao nhat
    if(soLuongNhaPho > 0)
    {
        int maxIndex = -1;
        double maxTien = -1;
        for(size_t i = 0; i < danhSach.size(); i++)
        {
            GiaoNhaPho* np = dynamic_cast<GiaoNhaPho*>(danhSach[i]);
            if(np != NULL)
            {
                double tt = np->thanhTien();
                if(tt > maxTien)
                {
                    maxTien = tt;
                    maxIndex = i;
                }
            }
        }
        if(maxIndex != -1)
        {
            cout << endl << "Giao dich Nha pho co tri gia cao nhat:" << endl;
            danhSach[maxIndex]->xuatThongTin();
        }
    }
    else
    {
        cout << endl << "Khong co giao dich Nha pho nao!" << endl;
    }

    // Xuat giao dich cua thang 12 nam 2024
    cout << endl << "Giao dich trong thang 12 nam 2024:" << endl;
    bool coGiaoDich = false;
    for(size_t i = 0; i < danhSach.size(); i++)
    {
        if(danhSach[i]->getThang() == 12 && danhSach[i]->getNam() == 2024)
        {
            cout << endl;
            danhSach[i]->xuatThongTin();
            coGiaoDich = true;
        }
    }
    if(!coGiaoDich)
    {
        cout << "Khong co giao dich nao!" << endl;
    }

    // Giai phong bo nho
    for(auto gd : danhSach)
    {
        delete gd;
    }

    return 0;
}
