#pragma once
#include <ostream>
#include <string>

// Adım 8: Fonksiyonları ÖZYİNELEMELİ (recursive) olarak yazın: döngü kullanmayın.
// Adlar, parametreler ve dönüş türleri değiştirilemez.

// n'nin basamaklarının toplamı. Negatif sayılarda mutlak değer kullanılır.
int basamakToplami(int n) {
    return 0; // TODO
}

// s[bas..son] aralığı palindrom ise true. Boş veya tek karakterli aralık palindromdur.
// Örnek çağrı: palindrom(s, 0, static_cast<int>(s.size()) - 1)
bool palindrom(const std::string& s, int bas, int son) {
    return false; // TODO
}

// n diski kaynak çubuğundan hedef çubuğuna, ara çubuğu kullanarak taşır.
// Her hamle için bir satır yazar:  "<disk>: <kaynak> -> <hedef>"
// Disk 1 en küçüktür.  n <= 0 ise hiçbir şey yazmaz.
void hanoi(int n, char kaynak, char hedef, char ara, std::ostream& out) {
    // TODO
}

// n disk için gereken hamle sayısı (hanoi'yi çağırmadan, özyinelemeli formülle).
// n <= 0 ise 0.
long long hamleSayisi(int n) {
    return 0; // TODO
}
