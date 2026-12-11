#pragma once
#include <ostream>

// Adım 8: Saat sınıfını tamamlayın. Adlar ve parametreler değiştirilemez.
class Saat {
public:
    Saat(int saat, int dakika, int saniye) {
        // TODO
    }

    void ilerlet(int saniye) {
        // TODO
    }

    int getToplamSaniye() const { return 0; }  // TODO
    int getSaat() const { return 0; }          // TODO
    int getDakika() const { return 0; }        // TODO
    int getSaniye() const { return 0; }        // TODO

    void yazdir(std::ostream& out) const {
        // TODO
    }

private:
    // TODO: veri üyeleri
};
