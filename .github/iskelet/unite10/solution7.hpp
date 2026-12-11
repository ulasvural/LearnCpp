#pragma once
#include <istream>
#include <ostream>
#include <stdexcept>

// Adım 7: Kesir sınıfını tam bir sayı türüne dönüştürün. Adım 6'daki kodunuzu
// buraya kopyalayıp genişletebilirsiniz. İmzalar değiştirilemez.
class Kesir {
public:
    // payda 0 -> std::invalid_argument. Sadeleştirilmiş, payda > 0, sıfır = 0/1.
    Kesir(int pay = 0, int payda = 1) {
        // TODO
    }

    int getPay() const { return 0; }    // TODO
    int getPayda() const { return 1; }  // TODO

    // Bileşik atama operatörleri: *this'i değiştirir ve döndürür.
    Kesir& operator+=(const Kesir& sag) { return *this; }  // TODO
    Kesir& operator-=(const Kesir& sag) { return *this; }  // TODO
    Kesir& operator*=(const Kesir& sag) { return *this; }  // TODO
    // sag sıfırsa std::domain_error fırlatır ve *this değişmez.
    Kesir& operator/=(const Kesir& sag) { return *this; }  // TODO

    // Tekli eksi: -k
    Kesir operator-() const { return *this; }  // TODO

    // Önek ++k: 1 ekler, yeni değeri (referans) döndürür.
    Kesir& operator++() { return *this; }  // TODO
    // Sonek k++: 1 ekler, ESKİ değeri (kopya) döndürür. int parametre yalnızca ayırt edicidir.
    Kesir operator++(int) { return *this; }  // TODO

    // Açık dönüşüm: static_cast<double>(k)
    explicit operator double() const { return 0.0; }  // TODO

private:
    // TODO
};

// İkili aritmetik operatörler ÜYE DEĞİL: böylece 1 + k de çalışır.
// Bileşik atama operatörlerini kullanarak yazın.
Kesir operator+(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator-(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator*(Kesir a, const Kesir& b) { return a; }  // TODO
Kesir operator/(Kesir a, const Kesir& b) { return a; }  // TODO

bool operator==(const Kesir& a, const Kesir& b) { return false; }  // TODO
bool operator!=(const Kesir& a, const Kesir& b) { return true; }   // TODO
bool operator<(const Kesir& a, const Kesir& b) { return false; }   // TODO
bool operator>(const Kesir& a, const Kesir& b) { return false; }   // TODO (< kullanın)
bool operator<=(const Kesir& a, const Kesir& b) { return false; }  // TODO
bool operator>=(const Kesir& a, const Kesir& b) { return false; }  // TODO

// "3/4" veya payda 1 ise "2"
std::ostream& operator<<(std::ostream& out, const Kesir& k) { return out; }  // TODO

// "a/b" veya yalnızca "a" biçiminde okur (ör. "3/4", "-2/6", "5").
// Biçim bozuksa veya payda 0 ise in.setstate(std::ios::failbit) yapar ve k DEĞİŞMEZ.
std::istream& operator>>(std::istream& in, Kesir& k) { return in; }  // TODO
