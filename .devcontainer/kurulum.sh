#!/usr/bin/env bash
# Codespace ilk oluşturulduğunda bir kez çalışır.
set -e
WS="$(pwd)"
# Her yerden çalışan `calistir N` komutu (ünite seçimi için .devcontainer/test.sh'a bakın).
sudo tee /usr/local/bin/calistir > /dev/null <<KOMUT
#!/usr/bin/env bash
exec bash "$WS/.devcontainer/test.sh" "\$@"
KOMUT
sudo chmod +x /usr/local/bin/calistir
# Derleyici ve sanitizer'lar çalışıyor mu?
printf '#include <iostream>\nint main(){std::cout<<"ok";}\n' > /tmp/deneme.cpp
g++ -std=c++20 -fsanitize=address,undefined /tmp/deneme.cpp -o /tmp/deneme && /tmp/deneme > /dev/null
echo "Hazir: $(g++ --version | head -n 1). Test icin: cd uniteNN/kod && calistir 6"
