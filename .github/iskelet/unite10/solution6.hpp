#pragma once
#include <ostream>
#include <stdexcept>

// Adım 6: Kesir sınıfı ve temel operatörler. Public arayüz ve operatör
// imzaları değiştirilemez. Veri üyelerini ve yardımcıları siz ekleyin.
class Kesir {
public:
    // payda 0 ise std::invalid_argument. Kesir her zaman SADELEŞTİRİLMİŞ tutulur
    // ve payda her zaman POZİTİFTİR: Kesir{2, -4} -> -1/2. Sıfır her zaman 0/1.
    Kesir(int pay = 0, int payda = 1) {
        // TODO
    }

    int getPay() const { return 0; }    // TODO
    int getPayda() const { return 1; }  // TODO

    // Üye operatör: a + b  ->  a.operator+(b)
    Kesir operator+(const Kesir& sag) const {
        return *this; // TODO
    }

private:
    // TODO
};

// Üye olmayan operatörler
bool operator==(const Kesir& a, const Kesir& b) {
    return false; // TODO
}

bool operator!=(const Kesir& a, const Kesir& b) {
    return true; // TODO (== kullanın)
}

// "3/4", payda 1 ise yalnızca pay: "2", "-5", "0"
std::ostream& operator<<(std::ostream& out, const Kesir& k) {
    return out; // TODO
}
