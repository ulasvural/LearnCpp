#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>

static std::string yaz(const Saat& s) {
    std::ostringstream out;
    s.yazdir(out);
    return out.str();
}

TEST_SUITE("Adim 8 - Temel: Saat sinifi") {
    TEST_CASE("Yapici ve get fonksiyonlari") {
        const Saat s{9, 5, 3};
        CHECK(s.getSaat() == 9);
        CHECK(s.getDakika() == 5);
        CHECK(s.getSaniye() == 3);
        CHECK(s.getToplamSaniye() == 32703);
    }
    TEST_CASE("yazdir iki basamakli") {
        CHECK(yaz(Saat{9, 5, 3}) == "09:05:03\n");
        CHECK(yaz(Saat{23, 59, 59}) == "23:59:59\n");
    }
    TEST_CASE("ilerlet ayni gun icinde") {
        Saat s{10, 0, 0};
        s.ilerlet(3725);
        CHECK(yaz(s) == "11:02:05\n");
    }
    TEST_CASE("ilerlet ard arda") {
        Saat s{0, 0, 0};
        s.ilerlet(59);
        s.ilerlet(1);
        CHECK(yaz(s) == "00:01:00\n");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gece yarisini gecme") {
        Saat s{23, 59, 30};
        s.ilerlet(45);
        CHECK(yaz(s) == "00:00:15\n");
    }
    TEST_CASE("Sinir: negatif ilerletme (geri alma)") {
        Saat s{0, 0, 10};
        s.ilerlet(-20);
        CHECK(yaz(s) == "23:59:50\n");
    }
    TEST_CASE("Sinir: bir gunden fazla ilerletme") {
        Saat s{12, 0, 0};
        s.ilerlet(2 * 86400 + 60);
        CHECK(yaz(s) == "12:01:00\n");
    }
    TEST_CASE("Sinir: gecersiz saat 00:00:00 olur") {
        CHECK(yaz(Saat{24, 0, 0}) == "00:00:00\n");
        CHECK(yaz(Saat{10, 60, 0}) == "00:00:00\n");
        CHECK(yaz(Saat{10, 0, -1}) == "00:00:00\n");
    }
    TEST_CASE("Sinir: cok buyuk negatif geri alma") {
        Saat s{1, 0, 0};
        s.ilerlet(-3 * 86400 - 3600);
        CHECK(yaz(s) == "00:00:00\n");
    }
}
