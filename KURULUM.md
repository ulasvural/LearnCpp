# Kurulum: Adım Adım (Görselli)

Bu sayfa, LearnCpp çalışma ortamını **bir kez** kurmanız için gereken adımları gösterir. Toplam süre yaklaşık 5 dakikadır. Bilgisayarınıza hiçbir şey kurmazsınız; yalnızca bir tarayıcı ve GitHub hesabı gerekir.

> **Görseller hakkında:** Aşağıdaki resimler GitHub ve VS Code ekranlarının sadeleştirilmiş, **temsili** çizimleridir. Gerçek ekranda renkler, yazı tipleri ve düğmelerin yeri biraz farklı olabilir; düğme adları aynıdır. Kırmızı çerçeve ve numara, tıklayacağınız yeri gösterir.

> [!WARNING]
> **"Open in a codespace" seçeneğini KULLANMAYIN.** Bu seçenek size ait bir depo oluşturmaz. Kodunuz hiçbir yere kaydedilmez, codespace silinince kaybolur ve yeni ünite güncellemelerini alamazsınız. Her zaman **Use this template → Create a new repository** yolunu izleyin, sonra codespace'i **kendi deponuzda** açın.

| # | Ne yapacaksınız? | Ne zaman? |
|---|---|---|
| 1–3 | Depoyu kopyalayıp codespace'i açmak | Yalnızca ilk gün, bir kez |
| 4–6 | Kod yazmak, test etmek, kaydetmek | Her kod görevinde |
| 7 | Aynı codespace'e geri dönmek | Her yeni oturumda |

---

## Adım 0: GitHub'a giriş yapın

https://github.com adresine gidip hesabınızla giriş yapın (hesabınız yoksa **Sign up** ile ücretsiz açın). Sonra öğretmeninizin verdiği adresi açın: **https://github.com/ulasvural/LearnCpp**

## Adım 1: Use this template → Create a new repository

![Use this template düğmesi ve Create a new repository seçeneği](docs/kurulum/01-use-this-template.svg)

1. Sağ üstteki yeşil **Use this template** düğmesine basın.
2. Açılan menüde **Create a new repository** seçin. Altındaki **Open in a codespace** seçeneğini seçmeyin.

## Adım 2: Kendi deponuzu oluşturun

![Yeni depo formu: sahip, Private, Create repository](docs/kurulum/02-create-repository.svg)

1. **Owner** kutusunda kendi kullanıcı adınız seçili olsun.
2. **Repository name** olduğu gibi kalabilir (`LearnCpp`).
3. **Private** seçin (kodunuzu yalnızca siz görürsünüz).
4. **Create repository** düğmesine basın.

## Adım 3: Kendi deponuzda codespace oluşturun

![Kendi deponuzda Code, Codespaces, Create codespace on main](docs/kurulum/03-create-codespace.svg)

1. Adres çubuğunda **kendi kullanıcı adınızın** olduğunu kontrol edin (`github.com/KULLANICI-ADINIZ/LearnCpp`). Sayfada "generated from ulasvural/LearnCpp" yazar.
2. Yeşil **Code** düğmesine basın.
3. **Codespaces** sekmesine geçin.
4. **Create codespace on main** düğmesine basın.

İlk açılış bir iki dakika sürer; tarayıcıda VS Code açılır.

## Adım 4: Ortam hazır mı?

![Codespace ekranı: dosyalar, terminal ve Test düğmeleri](docs/kurulum/04-codespace-ready.svg)

1. Soldaki dosya listesinde çalıştığınız ünitenin klasörünü açın ve görevin dosyasını açın (ör. `unite03/kod/solution6.hpp`).
2. Alttaki terminalde yeşil **`Hazir: g++ ...`** satırını görünce ortam hazırdır.
3. En alttaki mavi durum çubuğunda **Test (acik dosya)**, **Test 6**, **Test 7**, **Test 8** düğmeleri vardır.

## Adım 5: Test edin

Kodunuzu yazdıktan sonra üç yoldan biriyle test edin:

| Yol | Nasıl? |
|---|---|
| Kısayol | `solutionN.hpp` açıkken **Ctrl+Shift+B** (Mac: **Cmd+Shift+B**) |
| Durum çubuğu | **Test 6**, **Test 7** veya **Test 8** düğmesi |
| Terminal | `cd unite03/kod` (kendi ünite numaranızla), sonra `calistir 6` |

![Test çıktısı: ünite satırı ve SUCCESS](docs/kurulum/05-test-result.svg)

1. İlk satır hangi ünitenin test edildiğini söyler. Yanlış üniteyse doğru ünitenin dosyasını açıp tekrar deneyin.
2. `Status: SUCCESS!` testlerin geçtiğini gösterir. `FAILURE` görürseniz hangi testin neden kaldığı yukarıda yazar.
3. Çıktının tamamını (`uniteNN/kod/sonucN.txt` dosyasında da var) kodunuzla birlikte LLM'e yapıştırın.

## Adım 6: Çalışmanızı kaydedin (her görevden sonra)

![Source Control: mesaj, Commit, Sync Changes](docs/kurulum/06-commit-sync.svg)

1. Sol kenardaki **Source Control** simgesine basın (Ctrl+Shift+G).
2. Mesaj kutusuna kısa bir not yazın (ör. `Unite 3 adim 6 tamam`).
3. **Commit** düğmesine basın. "Stage all changes?" sorulursa **Yes** deyin.
4. **Sync Changes** düğmesine basın. Kodunuz GitHub'daki deponuza gider; testler orada da çalışır (deponuzun **Actions** sekmesi).

## Adım 7: Sonraki oturumda aynı codespace'e dönün

![github.com/codespaces sayfası: mevcut codespace ve Stop](docs/kurulum/07-reopen-codespace.svg)

1. https://github.com/codespaces adresine gidin ve **kendi-kullanici-adiniz/LearnCpp** codespace'inin adına tıklayın. Kaldığınız yerden açılır. Yeni codespace oluşturmayın.
2. İşiniz bitince sekmeyi kapatmanız yeterlidir (30 dakika sonra kendiliğinden durur). Hemen durdurmak için **…** → **Stop codespace**. **Delete** yalnızca kodunuzu Sync ile gönderdiyseniz güvenlidir.

---

## Sık karşılaşılan sorunlar

| Belirti | Neden | Çözüm |
|---|---|---|
| Adres çubuğunda `ulasvural/LearnCpp` yazıyor | Öğretmenin deposundasınız | Adım 1–3'ü uygulayıp kendi deponuzda çalışın |
| Codespace adı garip, Sync düğmesi yok, `git pull` hata veriyor | "Open in a codespace" ile açılmış, depoya bağlı değil | Kodunuzu bir yere kopyalayın, bu codespace'i github.com/codespaces'ten silin, Adım 1–3'ü uygulayın |
| `calistir: command not found` | Kurulum betiği çalışmadı | Ctrl+Shift+P → "Codespaces: Rebuild Container" |
| "Hangi unitede calistiginiz anlasilamadi" | Açık dosya bir ünite klasöründe değil | Ünitenin `solutionN.hpp` dosyasını açıp tekrar deneyin |

Ayrıntılı kullanım (LLM ile çalışma, adımlar, puanlama) için [KILAVUZ.md](KILAVUZ.md).
