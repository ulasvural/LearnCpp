#pragma once

// Adım 7: Fonksiyonları tamamlayın. Adlar, parametreler (referanslar dahil),
// varsayılan argümanlar ve dönüş türleri değiştirilemez.

// a ile b'nin değerlerini değiş tokuş eder.
void takas(int& a, int& b) {
    // TODO
}

// Üç değişkeni küçükten büyüğe sıralar: sonunda a <= b <= c olur.
// takas fonksiyonunu kullanın.
void sirala(int& a, int& b, int& c) {
    // TODO
}

// taban üzeri us. us negatifse 0 döndürür. us verilmezse kare alır.
long long kuvvet(int taban, int us = 2) {
    return 0; // TODO
}

// İki ve üç sayının ortalaması (aşırı yüklenmiş iki fonksiyon).
double ortalama(int a, int b) {
    return 0.0; // TODO
}

double ortalama(int a, int b, int c) {
    return 0.0; // TODO
}

// Üç değerden en büyüğü; her türle çalışan fonksiyon şablonu.
template <typename T>
T enBuyuk(T a, T b, T c) {
    return a; // TODO
}
