#include "GiaSuc.h"
#include "Bo.h"
#include "Cuu.h"
#include "De.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    srand(time(NULL));

    int soBo, soCuu, soDe;

    cout << "NHAP SO LUONG GIA SUC BAN DAU:" << endl;
    cout << "Nhap so luong Bo: ";
    cin >> soBo;
    cout << "Nhap so luong Cuu: ";
    cin >> soCuu;
    cout << "Nhap so luong De: ";
    cin >> soDe;

    vector<GiaSuc*> danhSach;

    danhSach.push_back(new Bo(soBo));
    danhSach.push_back(new Cuu(soCuu));
    danhSach.push_back(new De(soDe));

    // a. Khi tat ca gia suc deu doi -> keu
    cout << endl << "a. KHI TAT CA GIA SUC DEU DOI:" << endl;
    for(GiaSuc* gs : danhSach)
    {
        for(int i = 0; i < gs->getSoLuong(); i++)
        {
            gs->keu();
        }
    }

    // b. Sau mot lua sinh va mot luot cho sua
    cout << endl << "b. SAU MOT LUA SINH VA MOT LUOT CHO SUA:" << endl;

    int tongBo = 0, tongCuu = 0, tongDe = 0;
    int tongSuaBo = 0, tongSuaCuu = 0, tongSuaDe = 0;
    int tongSuaTatCa = 0;

    for(GiaSuc* gs : danhSach)
    {
        string loai = gs->getLoai();
        int slHienTai = gs->getSoLuong();
        int tongSua = 0;
        int tongSinh = 0;

        // Tinh tong so con sinh ra
        for(int i = 0; i < slHienTai; i++)
        {
            int soCon = gs->sinhCon();
            tongSinh += soCon;
        }

        // Tinh tong sua
        for(int i = 0; i < slHienTai; i++)
        {
            int sua = gs->choSua();
            tongSua += sua;
        }

        // Cap nhat tong so luong moi loai
        if(loai == "Bo")
        {
            tongBo = slHienTai + tongSinh;
            tongSuaBo = tongSua;
        }
        else if(loai == "Cuu")
        {
            tongCuu = slHienTai + tongSinh;
            tongSuaCuu = tongSua;
        }
        else if(loai == "De")
        {
            tongDe = slHienTai + tongSinh;
            tongSuaDe = tongSua;
        }

        cout << "So luong " << loai << " ban dau: " << slHienTai << endl;
        cout << "So luong " << loai << " sinh them: " << tongSinh << endl;
        cout << "Tong so " << loai << " sau khi sinh: " << slHienTai + tongSinh << endl;
        cout << "Tong sua " << loai << " cho duoc: " << tongSua << " lit" << endl;
        cout << endl;
    }

    // Thong ke tong ket
    cout << "THONG KE TONG CONG" << endl;
    cout << "Tong so Bo: " << tongBo << endl;
    cout << "Tong so Cuu: " << tongCuu << endl;
    cout << "Tong so De: " << tongDe << endl;
    cout << "Tong so luong gia suc: " << tongBo + tongCuu + tongDe << endl;
    cout << endl;
    cout << "Tong sua Bo: " << tongSuaBo << " lit" << endl;
    cout << "Tong sua Cuu: " << tongSuaCuu << " lit" << endl;
    cout << "Tong sua De: " << tongSuaDe << " lit" << endl;
    cout << "Tong sua tat ca gia suc: " << tongSuaBo + tongSuaCuu + tongSuaDe << " lit" << endl;

    // Giai phong bo nho
    for(GiaSuc* gs : danhSach)
    {
        delete gs;
    }

    return 0;
}
