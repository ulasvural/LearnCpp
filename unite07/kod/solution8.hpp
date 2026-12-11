#pragma once
#include <vector>

// Adım 8: Fonksiyonları tamamlayın. İmzalar değiştirilemez.
// Matris, satırlardan oluşan bir vektördür: m[satir][sutun].
using Matris = std::vector<std::vector<int>>;

// Tüm satırlar aynı uzunluktaysa true. Boş matris (0 satır) dikdörtgendir.
bool dikdortgenMi(const Matris& m) {
    return false; // TODO
}

// Devrik (transpose): sonuc[j][i] == m[i][j]. r x c matristen c x r matris.
// Boş matris için boş matris. m'nin dikdörtgen olduğunu varsayabilirsiniz.
Matris devrik(const Matris& m) {
    return {}; // TODO
}

// Elemanları sarmal (spiral) sırada döndürür: sol üstten başlar, saat yönünde
// dışarıdan içeri doğru. m'nin dikdörtgen olduğunu varsayabilirsiniz.
std::vector<int> sarmal(const Matris& m) {
    return {}; // TODO
}
