# C++ Ünite Çalışmaları: Kullanım Kılavuzu

Bu materyal, Deitel *C++ How to Program* kitabının bir bölümünü **bir yapay zekâ aracıyla (LLM) birlikte, kendi başınıza** çalışmanız için hazırlandı. Ünite dosyasını LLM'e yüklüyorsunuz. LLM, dosyanın başındaki talimatla eğitmen rolüne giriyor ve sizi 9 adımda yönlendiriyor: özet, sorular, sık yapılan hatalar, kod görevleri ve sonunda bir gelişim raporu.

Örnekler **Ünite 2** deposuna göredir. Diğer ünitelerde yalnızca dosya adlarındaki numara değişir.

---

## 1. Ne kullanacaksınız?

Çalışma iki pencerede yürür:

| Pencere | Ne için? |
|---|---|
| **LLM aracı** (ChatGPT, Claude, Gemini…) | Ünite dosyasını yükler, eğitmenle sohbet ederek çalışırsınız |
| **GitHub Codespaces** (tarayıcıda VS Code) | Kod görevlerini yazar, derler ve test edersiniz |

Bilgisayarınıza derleyici veya program **kurmazsınız**. Yalnızca bir tarayıcı ve GitHub hesabı gerekir. Tüm üniteler tek bir GitHub deposunda (`LearnCpp`), her biri kendi klasöründe durur:

```text
LearnCpp/
├── README.md               ← depoyu açınca görünen kısa rehber
├── KILAVUZ.md              ← bu dosya
├── unite01/ … unite10/     ← her ünite kendi klasöründe
│   (örnek: unite02/)
│   ├── unit_02.md          ← LLM'e yükleyeceğiniz ünite dosyası
│   └── kod/
│       ├── doctest.h       ← test kütüphanesi (dokunmayın)
│       ├── solution6.hpp   ← Adım 6 kodunuzu buraya yazın
│       ├── solution7.hpp   ← Adım 7
│       ├── solution8.hpp   ← Adım 8 (isteğe bağlı)
│       ├── tests6.cpp … tests8.cpp   ← testler (dokunmayın)
│       └── calistir.sh     ← derle + test et
└── .devcontainer/, .vscode/ ← Codespaces ortam ayarları (dokunmayın)
```

Ünite dosyalarında cevap anahtarları ve örnek çözümler de bulunur. Bunlar "LLM için" başlıklı katlanmış bölümlerdedir ve LLM onları ancak siz cevap verdikten sonra kullanır. Siz de açıp bakabilirsiniz, ama bakmadan çalışmak öğrenmenin kendisidir.

---

## 2. Hangi LLM aracını kullanabilirim?

Dosya yüklemeyi destekleyen herhangi bir sohbet aracı uygundur: ChatGPT, Claude, Gemini, Copilot vb.

| İpucu | Neden |
|---|---|
| Aracın sunduğu en güçlü modeli seçin | Puanlama ve kod değerlendirmesi daha tutarlı olur |
| Her ünite için **yeni bir sohbet** açın | Önceki konuşmalar talimatlarla karışmaz |
| Araçta "Proje", "Gem" veya benzeri bir özellik varsa ünite dosyasını oraya ekleyebilirsiniz | Her yeni sohbette dosyayı yeniden yüklemeniz gerekmez |
| Dosya yüklenemiyorsa içeriğini kopyalayıp sohbete yapıştırın | Sonuç aynıdır |

> LLM kodunuzu **çalıştırmaz**. Kodu Codespaces'te derleyip test edersiniz ve çıktıyı LLM'e yapıştırırsınız (Bölüm 3).

---

## 3. Kod ortamı: GitHub Codespaces

Codespaces, tarayıcıda açılan hazır bir VS Code'dur. Derleyici (g++ 13), hata ayıklayıcı (gdb), C++ eklentisi ve test kütüphanesi kurulu gelir.

### 3.1 Depoyu kendinize kopyalayın (yalnızca bir kez)

> **Görselli anlatım:** Bu bölümdeki adımların ekran şemaları [KURULUM.md](KURULUM.md) dosyasındadır.

> [!WARNING]
> **"Open in a codespace" seçeneğini kullanmayın.** Bu seçenek size ait bir depo oluşturmaz: kodunuz hiçbir yere kaydedilmez, codespace silinince kaybolur ve yeni ünite güncellemelerini alamazsınız.
1. GitHub'a giriş yapın ve öğretmeninizin verdiği depo bağlantısını açın (https://github.com/ulasvural/LearnCpp).
2. Sağ üstteki yeşil **Use this template** düğmesine basın ve menüden **Create a new repository** seçin (**Open in a codespace** değil).
3. **Owner** olarak kendinizi seçin, depo adını olduğu gibi bırakın, **Private** işaretleyin ve **Create repository** deyin.

> Neden kopya? Kodunuz kendi deponuzda saklanır; codespace silinse bile kaybolmaz. Kopyada tüm üniteler vardır; bütün ders boyunca aynı depoyu ve aynı codespace'i kullanırsınız.

### 3.2 Codespace'i açın
1. Adres çubuğunda kendi kullanıcı adınızı gördüğünüzden emin olun (`github.com/KULLANICI-ADINIZ/LearnCpp`). Kendi deponuzda yeşil **Code** düğmesi → **Codespaces** sekmesi → **Create codespace on main**.
2. İlk açılış bir iki dakika sürer. Alttaki terminalde `Hazir: g++ ...` yazısını görünce ortam hazırdır.
3. Sonraki seferlerde aynı menüden mevcut codespace'inize tıklayarak kaldığınız yerden devam edersiniz (yeni codespace açmayın).

### 3.3 Ekranı tanıyın

| Yer | Ne var? |
|---|---|
| Sol kenar, en üst simge (Explorer) | Dosyalar: `unite03/kod/solution6.hpp` gibi, her ünite kendi klasöründe |
| Alt panel | Terminal ve test çıktıları |
| En alttaki durum çubuğu | **Test (acik dosya)**, **Test 6**, **Test 7**, **Test 8** düğmeleri |
| Sol kenar, dal simgesi (Source Control) | Çalışmanızı deponuza kaydetme (Bölüm 7.6) |

Dosyalar siz yazdıkça kendiliğinden kaydedilir. Editördeki yapay zekâ önerileri (Copilot) bu ortamda bilerek kapalıdır: kodu kendiniz yazmanız öğrenmenin parçasıdır.

### 3.4 Ücretsiz kullanım süresi
GitHub ücretsiz hesaplara her ay belirli bir Codespaces süresi verir (2 çekirdekli makinede yaklaşık 60 saat). Bir ünite için 4–6 saat yeterlidir. Süreyi korumak için:

| Yapın | Neden |
|---|---|
| İşiniz bitince sekmeyi kapatın | Codespace 30 dakika işlem olmazsa kendiliğinden durur |
| Hemen durdurmak için https://github.com/codespaces → **…** → **Stop codespace** | Durmuş codespace süre harcamaz |
| Tek bir codespace kullanın, her seferinde yenisini açmayın | Birden çok codespace kotayı hızla tüketir |

---

## 4. Başlarken

1. İlk ünitede depoyu kopyalayıp codespace'i açın (Bölüm 3.1 ve 3.2). Sonraki ünitelerde aynı codespace'e dönmeniz yeterlidir.
2. Ünite dosyasını (ör. `unite02/unit_02.md`) bilgisayarınıza indirin: deponuzun GitHub sayfasında dosyaya tıklayın, sağ üstteki **Download raw file** simgesine basın.
3. LLM aracınızda **yeni bir sohbet** açın, `unit_02.md` dosyasını yükleyin ve şunu yazın:

```text
Başla
```

LLM kendini tanıtır, ünitenin hedeflerini ve süresini söyler ve Adım 1'e geçer. LLM talimatı izlemiyorsa (ör. hemen her şeyi bir anda gösteriyorsa) şunu yazın:

```text
Dosyanın başındaki "LLM İçin Başlangıç Talimatı" bölümüne harfiyen uy ve Adım 1'den başla.
```

Adım 1–5 yalnızca LLM penceresinde geçer. Codespaces'e Adım 6'da (kod görevleri) dönersiniz.

---

## 5. Çalışma akışı

| Adım | Ne olur? | Siz ne yaparsınız? | Geçme koşulu | Hak |
|---|---|---|---|---|
| 1 | LLM özeti **bölüm bölüm** gösterir; her bölümden sonra 3 çoktan seçmeli soru sorar | Bölümü okur, `ilerle` yazar, soruları cevaplarsınız (≈ 40 dk) | Puanlanmaz | 2–3 hatada bölümü yeniden okuma önerilir |
| 2 | LLM 20 soruyu **tek tek** sorar | Her soruyu ayrı cevaplarsınız; bilmiyorsanız `pas` yazarsınız | 16/20 (%80) | İlk tur + 2 tekrar |
| 3 | LLM puanlar, yeniden okuma listesi verir | Listede yazan özet bölümlerini tekrar okursunuz | — | — |
| 4 | Önce 5 kısa "bu kodda hata var mı?" sorusu, sonra hata tablosu | Ön sınamayı cevaplar, tabloyu incelersiniz | Puanlanmaz | — |
| 5 | LLM 20 hata sorusunu tek tek sorar | Aynı şekilde cevaplar veya `pas` dersiniz | 16/20 (%80) | İlk tur + 2 tekrar |
| 6 | Kolay kod görevi | Kodu yazar, test eder, sonucu yapıştırırsınız | Tüm testler | İlk teslim + 2 tekrar |
| 7 | Orta kod görevi | Aynı | Tüm testler | İlk teslim + 2 tekrar |
| 8 | Zor kod görevi (**isteğe bağlı**) | Aynı | Tüm testler | İlk teslim + 2 tekrar |
| 9 | Öz değerlendirme ve gelişim raporu | Soruları cevaplar, raporu kaydedersiniz | — | — |

**Adım 1 nasıl ilerler?**

1. LLM bir özet bölümünü (ör. Ö1) gösterir. Okuyun; anlamadığınız yeri sorun.
2. Hazır olunca `ilerle` yazın. LLM o bölümle ilgili 3 çoktan seçmeli soruyu **tek tek** sorar.
3. Yanlış cevapta LLM doğru cevabı ve **nedenini** hemen açıklar.
4. 3 sorudan 2 veya 3'ünü yanlış yaptıysanız LLM bölümü yeniden okumak isteyip istemediğinizi sorar.
5. Sonraki bölüm için yine `ilerle` yazın. Bölümler bitince özet listesi ve sözlük gösterilir, Adım 2 başlar.

**Sorular nasıl ilerler? (Adım 2 ve 5)**

1. LLM her mesajda **tek bir soru** sorar (ör. "Soru 3/20").
2. Cevabınızı yazarsınız. Bilmiyorsanız tahmin etmek yerine `pas` yazın.
3. LLM kısa bir geri bildirim verir: doğruysa onaylar; yanlış veya eksikse neyin hatalı olduğunu söyler, ama doğru cevabı henüz vermez.
4. 20 soru bitince yanlış, eksik ve pas geçtiğiniz sorular **bir kez daha** sorulur. Bu ikinci denemeden sonra LLM doğru cevabı açıklar.
5. Puan **ilk cevaplarınıza** göre hesaplanır (pas = 0). İkinci deneme puanı değiştirmez; amacı, eksiğinizi hemen kapatmanızdır.

Örnek:

```text
LLM:  Soru 8/20: std::cout << 7 / 2 << ' ' << 7 % 2 << ' ' << -7 / 2; çıktısı nedir?
Siz:  3.5 1 -3.5
LLM:  Yanlış. İki tam sayı bölündüğünde sonuç da tam sayıdır. Tur sonunda bu soruya döneceğiz.
      Soru 9/20: ...
```

**%80'e ulaşamazsanız:** LLM yeniden okumanız gereken bölümleri söyler ve aynı konulardan **yeni** sorular sorar. İki tekrardan sonra hâlâ zorlanıyorsanız LLM konuyu farklı örneklerle anlatır (**destekli öğrenme**) ve devam edersiniz. Bu başarısızlık değildir; gelişim raporunda tekrar edilecek konu olarak not edilir.

---

## 6. Sohbette kullanabileceğiniz komutlar

| Komut | Ne yapar? |
|---|---|
| `ilerle` | Adım 1'de bölümden kontrol sorularına, sorulardan sonraki bölüme geçer |
| `pas` | O soruyu şimdilik geçer (0 puan); tur sonunda yeniden sorulur |
| `durum` | Hangi adımda olduğunuzu ve puanlarınızı gösterir |
| `ipucu` | O anki soru veya görev için bir ipucu verir (her soru/görev için en fazla 2; teslim hakkından düşmez) |
| `özet Ö3` | Özetin o bölümünü yeniden gösterir |
| `ara ver` | İlerleme kaydınızı verir; kaydedip sonra devam edersiniz (Bölüm 8) |

İstediğiniz zaman serbestçe soru da sorabilirsiniz: "Tam sayı bölmesi neden kesiyor?" gibi.

---

## 7. Kod görevleri

### 7.1 Kodu yazın
Codespace'te çalıştığınız ünitenin dosyasını açın (ör. `unite02/kod/solution6.hpp`). Kodunuzu **yalnızca** fonksiyonun içine, `main` içine yazar gibi yazın. Tek fark: `std::cin` yerine `in`, `std::cout` yerine `out`. Fonksiyon adını ve parametreleri değiştirmeyin.

### 7.2 Derleyin ve test edin

| Yol | Nasıl? |
|---|---|
| Kısayol (en kolayı) | `solution6.hpp` açıkken **Ctrl+Shift+B** (Mac: **Cmd+Shift+B**) |
| Durum çubuğu | En alttaki **Test 6**, **Test 7** veya **Test 8** düğmesi |
| Terminal | Önce `cd unite02/kod` (kendi ünite numaranızla), sonra `calistir 6` |

Üç yol da **açık dosyanın (terminalde: bulunduğunuz klasörün) ünitesini** test eder. Çıktının ilk satırında `(Unite: 02 ...)` gibi hangi ünitenin test edildiği yazar; yanlış üniteyi görürseniz doğru ünitenin `solutionN.hpp` dosyasını açıp tekrar deneyin.

Sonuç alttaki panelde görünür ve `uniteNN/kod/sonuc6.txt` dosyasına da kaydedilir. Derleme hataları ayrıca **Problems** sekmesinde listelenir; birine tıklayınca ilgili satıra gidersiniz. Codespaces'te **istediğiniz kadar** deneyebilirsiniz.

> Boş iskelet de derlenir (kullanılmayan parametre uyarısı kapalıdır); testler kodu yazana kadar kalır. Birden çok fonksiyonlu görevlerde fonksiyonları tek tek yazıp deneyebilirsiniz.

Her görevde iki grup test vardır: **Temel** (problemdeki örnekler) ve **Sınır durumları** (negatif sayılar, sınır değerler). Kodunuzu yalnızca örnekleri geçecek şekilde değil, problemin tamamını çözecek şekilde yazın.

**Satır satır izlemek (isteğe bağlı):** Satır numarasının soluna tıklayıp kırmızı bir kesme noktası koyun. **Run and Debug** paneline geçin (Ctrl+Shift+D), görevin `solutionN.hpp` dosyası açıkken listeden "Hata ayikla: acik dosyanin adimi" seçip yeşil oynat düğmesine basın. Program o satırda durur; soldaki **Variables** bölümünde değişkenlerin değerlerini görürsünüz. F10 bir sonraki satıra geçer.

### 7.3 Test çıktısını okuyun

Başarılı:
```text
Derleme: BASARILI
[doctest] test cases: 7 | 7 passed | 0 failed | 0 skipped
[doctest] Status: SUCCESS!
```

Başarısız bir test (Adım 6, `8 0` girdisinde bölüm yazılmış):
```text
TEST CASE:  Sifira bolme: 8 0

tests6.cpp:28: ERROR: CHECK( calistir6("8 0") == "Toplam: 8\nFark: 8\n…" ) is NOT correct!
  values: CHECK( Toplam: 8
Fark: 8
Carpim: 0
Bolum: 0
Kalan: tanimsiz
Karsilastirma: 8 > 0
 == Toplam: 8
Fark: 8
Carpim: 0
Bolum: tanimsiz
Kalan: tanimsiz
Karsilastirma: 8 > 0
 )
```
`==` işaretinin **üstünde sizin çıktınız**, **altında beklenen çıktı** vardır. Satır satır karşılaştırın; boşluk, büyük/küçük harf ve satır sonu dahil her karakter aynı olmalıdır.

Sanitizer bir hata bulursa şuna benzer bir satır görürsünüz:
```text
solution6.hpp:14:27: runtime error: division by zero
```
Bu, 14. satırda sıfıra bölme yaptığınız anlamına gelir.

### 7.4 LLM'e teslim edin
Hazır olduğunuzda kodunuzu ve test çıktısının **tamamını** şu biçimde yapıştırın:

````text
Adım 6, teslim 1

Kod:
```cpp
(solution6.hpp dosyasının tamamı)
```

Test çıktısı:
```text
(sonuc6.txt dosyasının tamamı)
```
````

| Teslim | Testler başarısızsa LLM ne yapar? |
|---|---|
| 1. teslim | Sorunun nerede olduğuna dair yön gösteren bir ipucu verir |
| 2. teslim | İlgili kavramı ve özet/hata tablosundaki yerini gösterir |
| 3. teslim (son) | Hatalı satırı gösterir, sorularla birlikte düzeltirsiniz ("destekli tamamlandı") |

Teslim hakkı yalnızca LLM'e yapıştırdığınız teslimlerden düşer. Göndermeden önce Codespaces'te testleri geçmeye çalışın.

### 7.5 Testler geçince
LLM sırayla şunları yapar: kodunuzu açıklamanızı ister, küçük bir değişiklik yaptırır, rubrikle puanlar ve **iyi bir programcının neyi farklı yapacağını** örnek kodlarla gösterir. Bu son kısım, görevin en öğretici bölümüdür.

### 7.6 Çalışmanızı deponuza kaydedin
Her görevden sonra: sol kenardaki **Source Control** simgesi (Ctrl+Shift+G) → mesaj kutusuna `Adim 6 tamam` gibi bir not → **Commit** → **Sync Changes**. İlk seferde "stage all changes?" sorusuna **Yes** deyin.

Her gönderimde testler GitHub'da da çalışır. Deponuzun **Actions** sekmesinde her adım için yeşil tik veya kırmızı çarpı ve test çıktısını görürsünüz. Henüz başlamadığınız görevler atlanır.

---

## 8. Ara verme ve kaldığınız yerden devam etme

Bir ünite yaklaşık 4 saat sürer; büyük olasılıkla birkaç oturuma bölersiniz.

1. Ara vermeden önce `ara ver` yazın.
2. LLM'in verdiği **İlerleme Kaydı**'nı (`unite: 2`, `mevcut_adim: …` ile başlayan metin) kopyalayıp `ilerleme_unite02.txt` adıyla kaydedin.
3. Devam ederken yeni bir sohbet açın, `unit_02.md`'yi yükleyin ve şunu yazın:

```text
Devam. İlerleme kaydım:
(kaydettiğiniz metni yapıştırın)
```

> Sohbet çok uzadığında LLM önceki kuralları unutmaya başlayabilir. Garip davranışlar görürseniz (adım atlama, çözüm kodu verme) aynı yöntemle yeni bir sohbette devam edin.

---

## 9. Ünite sonunda

LLM Adım 9'da bir **Gelişim Raporu** hazırlar. Bunu `gelisim_uniteNN.txt` (ör. `gelisim_unite02.txt`) olarak kaydedin. Sonraki üniteye başlarken ünite dosyasıyla birlikte bu raporu da yapıştırın:

```text
Başla. Önceki ünitedeki gelişim raporum:
(raporu yapıştırın)
```

LLM aralıklı tekrar sorularını raporunuzdaki zayıf konulardan seçer.

---

## 10. Verimli çalışma ilkeleri

| Yapın | Yapmayın | Neden |
|---|---|---|
| Önce kendiniz cevaplayın, sonra kontrol edin | Dosyadaki cevap anahtarına önceden bakmak | Hatırlamaya çalışmak öğrenmeyi kalıcı kılar |
| Takıldığınızda `ipucu` isteyin | LLM'den çözüm kodu istemek | Kodu kendiniz yazmadan programlama öğrenilmez |
| Yanlışlarınızı "neden?" diye sorgulayın | Yalnızca puana bakıp geçmek | En çok yanlışlardan öğrenirsiniz |
| Bilmediğiniz soruda `pas` deyin | Rastgele tahmin yazmak | Pas geçilen sorular size tur sonunda açıklamayla geri döner |
| Puanlamada hata olduğunu düşünürseniz gerekçeyle itiraz edin | LLM'i sorgusuz doğru kabul etmek | LLM de hata yapabilir |
| Test çıktısını esas alın | LLM'in "kodun çalışır" demesine güvenmek | Derleyici ve testler kesin karar verir |

---

## 11. Sık karşılaşılan sorunlar

| Belirti | Neden | Çözüm |
|---|---|---|
| Codespace açılmıyor, "usage limit" uyarısı | Aylık ücretsiz süre bitti | Kullanılmayan codespace'leri https://github.com/codespaces sayfasından silin; süre ayın başında yenilenir |
| Durum çubuğunda **Test** düğmeleri yok | Eklenti henüz yüklenmedi | Bir dakika bekleyin veya Ctrl+Shift+B / `calistir 6` kullanın |
| Sync düğmesi yok, `git pull` hata veriyor | Codespace "Open in a codespace" ile açılmış, depoya bağlı değil | Kodunuzu kopyalayın, codespace'i github.com/codespaces'ten silin, Bölüm 3.1–3.2'yi uygulayın |
| `calistir: command not found` | Kurulum betiği çalışmadı | Terminalde `cd uniteNN/kod` sonra `bash calistir.sh 6`; kalıcı çözüm için Ctrl+Shift+P → "Codespaces: Rebuild Container" |
| Ctrl+Shift+B "Once solution6.hpp ... acin" diyor | Açık dosya bir görev dosyası değil | `solutionN.hpp` sekmesine tıklayıp yeniden deneyin |
| Kodum kayboldu | Deponuza göndermeden codespace silindi | Bölüm 7.6'daki Commit + Sync adımını her görevden sonra yapın |
| Çıktı doğru görünüyor ama test başarısız | Fazla/eksik boşluk veya satır sonu | `==`'nin iki tarafını karakter karakter karşılaştırın |
| Türkçe karakterler bozuk | Konsol kodlaması | Görev çıktıları bilerek Türkçe karakter içermez (`Carpim`, `Bolum`) |
| LLM tüm soruları ve cevapları bir anda gösterdi | Talimatı atladı | Bölüm 4'teki hatırlatma metnini yazın veya yeni sohbet açın |
| LLM çözüm kodu yazdı | Talimatı unuttu | "Bana çözüm verme, talimattaki 12. kurala uy" yazın; çözümü kullanmayın |
| LLM kodumu "çalıştırdığını" söylüyor | LLM'ler kodu genellikle gerçekten çalıştırmaz | Kendi test çıktınızı yapıştırın; karar onundur |
| Dosya yüklenemiyor | Araç veya boyut sınırı | `unit_02.md` içeriğini kopyalayıp yapıştırın |
