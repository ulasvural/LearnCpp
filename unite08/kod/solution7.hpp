#pragma once
#include <cstddef>

// Adım 7: Yerleşik diziler ve işaretçi aritmetiği. İmzalar değiştirilemez.
// [bas, son) yarı açık aralıktır: bas ilk elemanı, son son elemandan bir sonrayı gösterir.

// [bas, son) aralığını yerinde ters çevirir.
void tersCevir(int* bas, int* son) {
    // TODO
}

// [bas, son) aralığında deger'in İLK görüldüğü yeri gösteren işaretçi; yoksa son.
const int* bul(const int* bas, const int* son, int deger) {
    return son; // TODO
}

// dizi[0..n-1] içindeki en büyük elemanın (ilk görüleninin) adresi; n == 0 ise nullptr.
// Dönen işaretçiyle eleman değiştirilebilir.
int* enBuyukP(int* dizi, std::size_t n) {
    return nullptr; // TODO
}
