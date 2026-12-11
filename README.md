# LearnCpp: C++ Üniteleri

Deitel *C++ How to Program* (10. baskı) bölümlerine göre hazırlanmış, kendi kendine çalışılan C++ üniteleri. Her ünitede bir LLM aracı (ChatGPT, Claude, Gemini…) eğitmen rolündedir; kod görevlerini bu depoda, tarayıcıda açılan **GitHub Codespaces** içinde yazar ve test edersiniz. Bilgisayarınıza hiçbir şey kurmanız gerekmez.

## Üniteler

| Ünite | Konu | Klasör |
|---|---|---|
| 02 | C++ Programlamaya Giriş: Girdi/Çıktı ve Operatörler | [`unite02/`](unite02/) |

Her ünite klasöründe şunlar vardır:

| Dosya | Ne işe yarar? |
|---|---|
| `uniteNN/unit_NN.md` | LLM aracına yükleyeceğiniz ünite dosyası |
| `uniteNN/kod/solution6.hpp` … `solution8.hpp` | Kodunuzu yazacağınız dosyalar |
| `uniteNN/kod/tests6.cpp` … `tests8.cpp`, `doctest.h` | Testler (dokunmayın) |

Ayrıntılı kullanım için [`KILAVUZ.md`](KILAVUZ.md) dosyasını okuyun.

## Başlarken (her ünitede bir kez)

1. Bu sayfada sağ üstteki yeşil **Use this template → Create a new repository** düğmesine basın. Sahibi olarak kendinizi seçin, depoya ünite numarasını içeren bir ad verin (ör. `LearnCpp-unite02`), **Private** işaretleyin, **Create repository** deyin. Artık size ait bir kopya var.
2. Kendi deponuzda yeşil **Code** düğmesi → **Codespaces** sekmesi → **Create codespace on main**.
3. Bir iki dakika içinde tarayıcıda VS Code açılır. Alttaki terminalde `Hazir: g++ ...` yazısını görünce ortam hazırdır.

> Ünite dosyasını LLM'e yüklemek için `unite02/unit_02.md` dosyasını bu sayfadan indirin (dosyaya tıklayın → sağ üstte **Download raw file**).

Kaydetmeden yalnızca ortamı denemek isterseniz: [![GitHub Codespaces'te aç](https://github.com/codespaces/badge.svg)](https://codespaces.new/ulasvural/LearnCpp?quickstart=1)
(Bu düğme öğretmenin deposunu açar; çalışmanızı kaydetmek için yukarıdaki gibi kendi kopyanızı kullanın.)

## Kod görevi nasıl yapılır?

1. Sol taraftaki dosya listesinden `unite02/kod/solution6.hpp` dosyasını açın ve kodunuzu fonksiyonun içine yazın. Dosya kendiliğinden kaydedilir.
2. Test etmek için üç yoldan birini kullanın:

| Yol | Nasıl? |
|---|---|
| Kısayol | `solution6.hpp` açıkken **Ctrl+Shift+B** (Mac: **Cmd+Shift+B**) |
| Durum çubuğu | En alttaki **Test 6**, **Test 7**, **Test 8** düğmeleri |
| Terminal | `calistir 6` |

3. Çıktının tamamını (`unite02/kod/sonuc6.txt` dosyasında da var) kodunuzla birlikte LLM'e yapıştırın.
4. İsterseniz **Çalıştır ve Hata Ayıkla** panelinden (Ctrl+Shift+D) "Hata ayikla: Adim 6" ile kodunuzu satır satır izleyebilirsiniz; önce satır numarasının soluna tıklayıp bir kesme noktası koyun.

## Çalışmanızı kaydetmek

Dosyalar codespace içinde kalır, ama kalıcı olması için deponuza gönderin: soldaki **Source Control** simgesi (Ctrl+Shift+G) → bir mesaj yazın (ör. `Adim 6 tamam`) → **Commit** → **Sync Changes**. Her gönderimde testler GitHub'da da çalışır; deponuzun **Actions** sekmesinde sonucu görürsünüz.

## Ücretsiz kullanım sınırı

GitHub ücretsiz hesaplara her ay belirli bir Codespaces kullanım süresi verir (2 çekirdekli makinede yaklaşık 60 saat). Süreyi korumak için çalışmanız bitince sekmeyi kapatmanız yeterlidir; codespace 30 dakika işlem yapılmazsa kendiliğinden durur. Hemen durdurmak için: https://github.com/codespaces → codespace'in yanındaki **…** → **Stop codespace**.
