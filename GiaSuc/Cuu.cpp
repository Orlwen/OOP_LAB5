#include "Cuu.h"

Cuu::Cuu() : GiaSuc() {}
Cuu::Cuu(int sl) : GiaSuc(sl) {}
Cuu::~Cuu() {}

void Cuu::keu() const
{
    cout << "Cuu keu: Beee! Beee!" << endl;
}

int Cuu::sinhCon() const
{
    return rand() % 5 + 1;
}

int Cuu::choSua() const
{
    return rand() % 6;
}

string Cuu::getLoai() const
{
    return "Cuu";
}
