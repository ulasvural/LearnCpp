#pragma once
#include <cstddef>

// Adım 6: Fonksiyonları işaretçilerle tamamlayın. İmzalar değiştirilemez.
// Referans (&) parametre KULLANMAYIN; amaç işaretçilerle çalışmak.

// *a ile *b'nin değerlerini değiş tokuş eder. İkisinden biri nullptr ise hiçbir şey yapmaz.
void takasP(int* a, int* b) {
    // TODO
}

// dizi[0..n-1] içindeki en küçük ve en büyük değeri *enKucuk ve *enBuyuk'a yazar.
// n == 0 ise *enKucuk ve *enBuyuk DEĞİŞMEZ.
void minMaks(const int* dizi, std::size_t n, int* enKucuk, int* enBuyuk) {
    // TODO
}

// [bas, son) aralığında deger'e eşit eleman sayısı. (son, son elemandan bir sonrayı gösterir.)
int kacTane(const int* bas, const int* son, int deger) {
    return 0; // TODO
}
