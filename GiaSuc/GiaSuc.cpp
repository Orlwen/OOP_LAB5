#include "GiaSuc.h"

GiaSuc::GiaSuc() : soLuong(0) {}

GiaSuc::GiaSuc(int sl) : soLuong(sl) {}

GiaSuc::~GiaSuc() {}

int GiaSuc::getSoLuong() const { return soLuong; }
void GiaSuc::setSoLuong(int sl) { soLuong = sl; }
