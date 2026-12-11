#!/usr/bin/env bash
# Codespace ilk oluşturulduğunda bir kez çalışır.
set -e
WS="$(pwd)"
# Her yerden çalışan `calistir N` komutu.
# Bir ünite klasörünün (uniteNN/) içindeyseniz o üniteyi, değilseniz en son üniteyi test eder.
sudo tee /usr/local/bin/calistir > /dev/null <<KOMUT
#!/usr/bin/env bash
WS="$WS"
KOMUT
sudo tee -a /usr/local/bin/calistir > /dev/null <<'KOMUT'
d="$PWD"; U=""
while [ "$d" != "/" ]; do
  case "$(basename "$d")" in unite[0-9][0-9]) [ -d "$d/kod" ] && U="$d"; break;; esac
  d="$(dirname "$d")"
done
[ -z "$U" ] && U="$(ls -d "$WS"/unite[0-9][0-9] 2>/dev/null | sort | tail -n 1)"
[ -z "$U" ] && { echo "Unite klasoru bulunamadi."; exit 2; }
echo "(Unite: $(basename "$U"))"
cd "$U/kod" && exec bash calistir.sh "$@"
KOMUT
sudo chmod +x /usr/local/bin/calistir
# Derleyici ve sanitizer'lar çalışıyor mu?
printf '#include <iostream>\nint main(){std::cout<<"ok";}\n' > /tmp/deneme.cpp
g++ -std=c++20 -fsanitize=address,undefined /tmp/deneme.cpp -o /tmp/deneme && /tmp/deneme > /dev/null
echo "Hazir: $(g++ --version | head -n 1). Test icin: calistir 6"
