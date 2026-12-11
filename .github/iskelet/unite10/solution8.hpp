#pragma once
#include <cstddef>
#include <ostream>
#include <string>
#include <vector>

// Adım 8: Tam sayı katsayılı Polinom. İmzalar değiştirilemez.
// Katsayılar küçük dereceden büyüğe tutulur: {5, -1, 3}  ->  3x^2 - x + 5
class Polinom {
public:
    // Sondaki (en yüksek dereceli) sıfır katsayılar atılır. Boş veya tamamen sıfır
    // vektör sıfır polinomudur.
    explicit Polinom(const std::vector<int>& katsayilar = {}) {
        // TODO
    }

    // En yüksek derece; sıfır polinomu ve sabitler için 0.
    int derece() const { return 0; }  // TODO

    bool sifirMi() const { return true; }  // TODO

    // i. derecenin katsayısı; derecenin üstündeki i için 0.
    int operator[](std::size_t i) const { return 0; }  // TODO

    // Fonksiyon çağrı operatörü: p(x) değeri (Horner yöntemi önerilir).
    long long operator()(int x) const { return 0; }  // TODO

    Polinom& operator+=(const Polinom& sag) { return *this; }  // TODO
    Polinom& operator-=(const Polinom& sag) { return *this; }  // TODO
    Polinom& operator*=(const Polinom& sag) { return *this; }  // TODO

    // Örnekler: "3x^2 - x + 5", "-x^3 + 2x", "x - 1", "7", "0", "-2x^4 - 1"
    std::string metin() const { return ""; }  // TODO

private:
    // TODO
};

Polinom operator+(Polinom a, const Polinom& b) { return a; }  // TODO
Polinom operator-(Polinom a, const Polinom& b) { return a; }  // TODO
Polinom operator*(Polinom a, const Polinom& b) { return a; }  // TODO

bool operator==(const Polinom& a, const Polinom& b) { return false; }  // TODO
bool operator!=(const Polinom& a, const Polinom& b) { return true; }   // TODO

// metin() ile aynı çıktı
std::ostream& operator<<(std::ostream& out, const Polinom& p) { return out; }  // TODO
