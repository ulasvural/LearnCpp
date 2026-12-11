#!/usr/bin/env bash
# Kullanım: ./calistir.sh 6    (6, 7 veya 8)
# Derler, testleri çalıştırır ve sonucu sonuc<N>.txt dosyasına da kaydeder.
set -u
N="${1:-}"
if [ "$N" != "6" ] && [ "$N" != "7" ] && [ "$N" != "8" ]; then
  echo "Kullanim: ./calistir.sh 6|7|8"; exit 2
fi
CXX="${CXX:-g++}"
FLAGS="-std=c++20 -Wall -Wextra -Wpedantic -Werror -Wno-unused-parameter -g"
# Sanitizer'lar: bellek hatalarını ve tanımsız davranışı yakalar.
# Desteklenmiyorsa (ör. MinGW) SAN="" ./calistir.sh 6 ile kapatılabilir.
SAN="${SAN--fsanitize=address,undefined}"
{
  echo "=== Adim $N | $(date '+%Y-%m-%d %H:%M') | $($CXX --version | head -n 1) ==="
  if $CXX $FLAGS $SAN "tests$N.cpp" -o "tests$N" 2>&1; then
    echo "Derleme: BASARILI"
    "./tests$N" 2>&1
  else
    echo "Derleme: BASARISIZ"
  fi
} 2>&1 | tee "sonuc$N.txt"
