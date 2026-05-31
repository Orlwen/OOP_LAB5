#include "Bo.h"

Bo::Bo() : GiaSuc() {}
Bo::Bo(int sl) : GiaSuc(sl) {}
Bo::~Bo() {}

void Bo::keu() const
{
    cout << "Bo keu: Um bo! Um bo!" << endl;
}

int Bo::sinhCon() const
{
    // So con sinh ra ngau nhien tu 1 den 5
    return rand() % 5 + 1;
}

int Bo::choSua() const
{
    // 0 - 20 lit
    return rand() % 21;
}

string Bo::getLoai() const
{
    return "Bo";
}
