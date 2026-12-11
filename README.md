# LearnCpp: C++ Üniteleri

Deitel *C++ How to Program* (10. baskı) bölümlerine göre hazırlanmış, kendi kendine çalışılan C++ üniteleri. Her ünitede bir LLM aracı (ChatGPT, Claude, Gemini…) eğitmen rolündedir; kod görevlerini bu depoda, tarayıcıda açılan **GitHub Codespaces** içinde yazar ve test edersiniz. Bilgisayarınıza hiçbir şey kurmanız gerekmez.

## Üniteler

<!-- UNITELER -->
| Ünite | Konu | LLM'e yüklenecek dosya | Kod klasörü |
|---|---|---|---|
| 01 | Bilgisayarlara ve C++'a Giriş | [`unite01/unit_01.md`](unite01/unit_01.md) | [`unite01/kod/`](unite01/kod/) |
| 02 | C++ Programlamaya Giriş: Girdi/Çıktı ve Operatörler | [`unite02/unit_02.md`](unite02/unit_02.md) | [`unite02/kod/`](unite02/kod/) |
| 03 | Sınıflara, Nesnelere, Üye Fonksiyonlara ve String'e Giriş | [`unite03/unit_03.md`](unite03/unit_03.md) | [`unite03/kod/`](unite03/kod/) |
| 04 | Algoritma Geliştirme ve Kontrol Yapıları: Bölüm 1 | [`unite04/unit_04.md`](unite04/unit_04.md) | [`unite04/kod/`](unite04/kod/) |
| 05 | Kontrol Yapıları: Bölüm 2; Mantıksal Operatörler | [`unite05/unit_05.md`](unite05/unit_05.md) | [`unite05/kod/`](unite05/kod/) |
| 06 | Fonksiyonlar ve Özyinelemeye Giriş | [`unite06/unit_06.md`](unite06/unit_06.md) | [`unite06/kod/`](unite06/kod/) |
| 07 | Sınıf Şablonları array ve vector; İstisnaları Yakalamak | [`unite07/unit_07.md`](unite07/unit_07.md) | [`unite07/kod/`](unite07/kod/) |
| 08 | İşaretçiler | [`unite08/unit_08.md`](unite08/unit_08.md) | [`unite08/kod/`](unite08/kod/) |
| 09 | Sınıflar: Daha Derin Bir Bakış | [`unite09/unit_09.md`](unite09/unit_09.md) | [`unite09/kod/`](unite09/kod/) |
| 10 | Operatör Aşırı Yükleme; string Sınıfı | [`unite10/unit_10.md`](unite10/unit_10.md) | [`unite10/kod/`](unite10/kod/) |
<!-- /UNITELER -->

Her ünite kendi klasöründedir: `uniteNN/unit_NN.md` LLM'e yükleyeceğiniz ünite dosyası, `uniteNN/kod/solution6.hpp` … `solution8.hpp` kodunuzu yazacağınız dosyalar, `testsN.cpp` ve `doctest.h` ise testlerdir (dokunmayın). Ayrıntılı kullanım için [`KILAVUZ.md`](KILAVUZ.md) dosyasını okuyun.

## Başlarken (bir kez)

> [!IMPORTANT]
> **Görselli kurulum adımları: [KURULUM.md](KURULUM.md)**. Kurulumu ilk kez yapıyorsanız önce onu açın.

> [!WARNING]
> **"Open in a codespace" seçeneğini kullanmayın.** Depo oluşturmaz, kodunuz kaydedilmez ve güncellemeleri alamazsınız. Her zaman **Use this template → Create a new repository** yolunu izleyin, sonra codespace'i kendi deponuzda açın.

1. Bu sayfada sağ üstteki yeşil **Use this template → Create a new repository** düğmesine basın. Sahibi olarak kendinizi seçin, **Private** işaretleyin, **Create repository** deyin. Artık tüm üniteleri içeren, size ait bir kopya var; bütün üniteler boyunca bu kopyayı kullanırsınız. (Aynı menüdeki **Open in a codespace** seçeneğini seçmeyin.)
2. Adres çubuğunda kendi kullanıcı adınızı gördüğünüzden emin olun. Kendi deponuzda yeşil **Code** düğmesi → **Codespaces** sekmesi → **Create codespace on main**.
3. Bir iki dakika içinde tarayıcıda VS Code açılır. Alttaki terminalde `Hazir: g++ ...` yazısını görünce ortam hazırdır.

> Ünite dosyasını LLM'e yüklemek için tablodaki `unit_NN.md` bağlantısına tıklayın → sağ üstte **Download raw file**.

## Kod görevi nasıl yapılır?

1. Sol taraftaki dosya listesinden çalıştığınız ünitenin dosyasını açın (ör. `unite03/kod/solution6.hpp`) ve kodunuzu yazın. Dosya kendiliğinden kaydedilir.
2. Test etmek için üç yoldan birini kullanın. Hepsi **açık dosyanın ünitesini** test eder; çıktının ilk satırında hangi ünitenin test edildiği yazar.

| Yol | Nasıl? |
|---|---|
| Kısayol | `solution6.hpp` açıkken **Ctrl+Shift+B** (Mac: **Cmd+Shift+B**) |
| Durum çubuğu | En alttaki **Test 6**, **Test 7**, **Test 8** düğmeleri |
| Terminal | `cd unite03/kod` sonra `calistir 6` |

3. Çıktının tamamını (`uniteNN/kod/sonuc6.txt` dosyasında da var) kodunuzla birlikte LLM'e yapıştırın.
4. İsterseniz kodunuzu satır satır izleyebilirsiniz: satır numarasının soluna tıklayıp bir kesme noktası koyun, **Run and Debug** panelinde (Ctrl+Shift+D) "Hata ayikla: acik dosyanin adimi" seçip oynat düğmesine basın.

## Çalışmanızı kaydetmek

Dosyalar codespace içinde kalır, ama kalıcı olması için deponuza gönderin: soldaki **Source Control** simgesi (Ctrl+Shift+G) → bir mesaj yazın (ör. `Unite 3 adim 6 tamam`) → **Commit** → **Sync Changes**. Her gönderimde testler GitHub'da da çalışır; deponuzun **Actions** sekmesinde sonucu görürsünüz (başlamadığınız görevler atlanır).

## Ücretsiz kullanım sınırı

GitHub ücretsiz hesaplara her ay belirli bir Codespaces kullanım süresi verir (2 çekirdekli makinede yaklaşık 60 saat). Süreyi korumak için çalışmanız bitince sekmeyi kapatmanız yeterlidir; codespace 30 dakika işlem yapılmazsa kendiliğinden durur. Hemen durdurmak için: https://github.com/codespaces → codespace'in yanındaki **…** → **Stop codespace**.
