#include "De.h"

De::De() : GiaSuc() {}
De::De(int sl) : GiaSuc(sl) {}
De::~De() {}

void De::keu() const
{
    cout << "De keu: Eeee! Eeee!" << endl;
}

int De::sinhCon() const
{
    return rand() % 5 + 1;
}

int De::choSua() const
{
    return rand() % 11;
}

string De::getLoai() const
{
    return "De";
}
