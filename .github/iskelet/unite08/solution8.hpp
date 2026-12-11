#pragma once
#include <cstddef>

// Adım 8: İşaretçi tabanlı C dizeleri. <cstring> fonksiyonlarını (strlen, strcpy...)
// KULLANMAYIN; işaretçilerle kendiniz yazın. İmzalar değiştirilemez.
// Bir C dizesi '\0' (boş karakter) ile biten bir char dizisidir.

// '\0' hariç karakter sayısı. s == nullptr ise 0.
std::size_t uzunluk(const char* s) {
    return 0; // TODO
}

// kaynak'ı (sonundaki '\0' dahil) hedef'e kopyalar. hedef'te yeterli yer olduğu varsayılır.
void kopyala(char* hedef, const char* kaynak) {
    // TODO
}

// kaynak'ı hedef'in sonuna ekler. hedef'te yeterli yer olduğu varsayılır.
void birlestir(char* hedef, const char* kaynak) {
    // TODO
}

// Sözlük sırasıyla karşılaştırır: a < b ise negatif, eşitse 0, a > b ise pozitif.
// Karakterleri unsigned char olarak karşılaştırın.
int karsilastir(const char* a, const char* b) {
    return 0; // TODO
}

// Boşluklarla (' ') ayrılmış kelime sayısı. Baştaki, sondaki ve art arda boşluklar olabilir.
std::size_t kelimeSay(const char* s) {
    return 0; // TODO
}
