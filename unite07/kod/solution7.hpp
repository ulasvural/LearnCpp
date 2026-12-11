#pragma once
#include <array>
#include <cstddef>
#include <ostream>
#include <stdexcept>
#include <vector>

// Adım 7: Fonksiyonları tamamlayın. İmzalar değiştirilemez.

// Notları 11 gruba sayar: [0] 0-9, [1] 10-19, ..., [9] 90-99, [10] yalnızca 100.
// 0-100 dışındaki notlar sayılmaz.
std::array<int, 11> frekans(const std::vector<int>& notlar) {
    std::array<int, 11> f{};   // tüm elemanlar 0
    return f; // TODO
}

// Çubuk grafiği yazar. Her grup için bir satır: etiket, ": ", frekans kadar '*'.
// Etiketler: "00-09", "10-19", ..., "90-99", "  100"
void cubukGrafik(const std::array<int, 11>& f, std::ostream& out) {
    // TODO
}

// v.at(i) ile okur. İndis geçersizse std::out_of_range istisnasını YAKALAR
// ve varsayilan değerini döndürür.
int guvenliOku(const std::vector<int>& v, std::size_t i, int varsayilan) {
    return varsayilan; // TODO
}
