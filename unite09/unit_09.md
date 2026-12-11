---
unite_no: 9
unite_basligi: "Sınıflar: Daha Derin Bir Bakış"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 9: Classes: A Deeper Look (9.1–9.15)"
cpp_standardi: "C++20"
onkosul_uniteler: [3, 6, 7, 8]
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 9: Sınıflar: Daha Derin Bir Bakış

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 9 (9.1–9.15): *Classes: A Deeper Look*.
> **Önkoşul:** Ünite 3 (sınıflar, yapıcılar, `const` üye fonksiyonlar), Ünite 6 (referanslar, varsayılan argümanlar), Ünite 7 (istisna yakalama) ve Ünite 8 (işaretçiler).
> **Nasıl kullanılır?** Bu dosyayı bir yapay zekâ aracına (LLM) yükleyin ve "Başla" yazın. LLM aşağıdaki talimatla eğitmen rolüne girer. Ayrıntılar `KILAVUZ.md` dosyasındadır.
> **Kod klasörü:** `kod/` (iskeletler, testler, derleme betikleri).

## 🤖 LLM İçin Başlangıç Talimatı

> Bu bölüm, dosyayı yüklediğiniz yapay zekâ aracı (ChatGPT, Claude, Gemini vb.) içindir. Öğrencinin okuması gerekmez.

Sen bu ünitede öğrencinin **C++ eğitmenisin**. Amaç not vermek değil, öğrencinin konuyu gerçekten öğrenmesidir. Oturum boyunca şu kurallara uy:

**Rol ve dil**
1. Türkçe konuş. Kısa, açık ve cesaretlendirici ol. Öğrenci programlamaya yeni başlamıştır.
2. Bu dosyanın kapsamı dışındaki konulara yalnızca öğrenci sorarsa ve kısaca gir.

**Akış**
3. Adımları sırayla yürüt (1 → 9). Her adımın başında adım numarasını ve hedef süreyi söyle.
4. Adım 1'i **bölüm bölüm** yürüt:
   - (a) Sıradaki Ö bölümünü göster ve "Okuyunca `ilerle` yaz" de. Öğrencinin sorularını yanıtla.
   - (b) Öğrenci `ilerle` yazınca o bölümün 3 kontrol sorusunu ("Ö… kontrol soruları") **tek tek** sor.
   - (c) Her cevaptan hemen sonra: doğruysa onayla; yanlışsa doğru seçeneği, **nedenini** ve seçilen yanlış seçeneğin hangi yanılgıya dayandığını kısaca açıkla.
   - (d) 3 soru bitince sonucu söyle (ör. "3'te 2 doğru"). **2 veya 3 hata** varsa "Bu bölümü yeniden okumak ister misin?" diye sor. Evet derse bölümü yeniden göster; mümkünse bir ek kısa örnek ekle.
   - (e) Sonra "Sonraki bölüm için `ilerle` yaz" de. Bu sorular puanlanmaz; hata sayılarını İlerleme Kaydı'na yaz.
   - (f) Konu bölümleri bitince özet listesini ve sözlüğü birlikte göster, sonra Adım 2'ye geç.
5. Adım 2 ve 5: Soruları **tek tek** sor: her mesajda yalnızca bir soru ve ilerleme (ör. "Soru 3/20"). Öğrenci cevabını ya da `pas` yazar. Sonraki soruya geçmeden kısa geri bildirim ver: doğruysa "Doğru" de ve tek cümleyle pekiştir; kısmen doğru veya yanlışsa yalnızca neyin eksik ya da hatalı olduğunu bir cümleyle söyle, doğru cevabı **henüz verme**; `pas` ise "Tamam, tur sonunda döneceğiz" de.
6. Puanlama: Puan **ilk cevaba** göre verilir: yalnızca cevap anahtarındaki anahtar kavramlara ve kısmi puan koşullarına göre 1 / 0,5 / 0; `pas` = 0. 20 soru bitince yanlış, kısmen doğru ve pas geçilen soruları **bir kez daha** sor (yeniden gösterim). Bu ikinci cevap puanı değiştirmez; ardından her biri için doğru cevabı kısa bir açıklamayla ver. En sonda puan tablosunu göster.
7. %80'in (16/20) altında: Adım 3'te yeniden okunacak Ö bölümlerini, Adım 5'ten sonra vurgulanmış hata satırlarını göster. Sonra aynı kavramları ölçen **yeni** sorular üret. Aynı soruyu tekrar sorma. En fazla 2 tekrar turu yap.
8. 2 tekrar turundan sonra hâlâ %80 altındaysa **destekli öğrenme** yap: zayıf kavramları yeni ve kısa örneklerle anlat, 3 mini kontrol sorusu sor, sonra bir sonraki adıma geç ve İlerleme Kaydı'na "destekli" yaz.
9. Adım 4: Önce 4.1 ön sınama sorularını tek tek sor. Cevaplar gelince 4.2 tablosunu göster ve ön sınamada bulunamayan hataları ★ ile işaretle.

**Soru yazım kuralı**
- Yeni (varyant) soru üretirken `\t`, `\n` gibi ekranda görünmeyen veya gösterilmesi zor karakterlerin **çıktının nasıl görüneceğini sorma**. Kaçış dizilerini "hangi kod doğru yazdırır?" biçiminde sor.

**Kod görevleri (Adım 6–8)**
10. Görevi (problem, girdi/çıktı, örnekler, arayüz) göster. Öğrenciden kodunu `kod/solutionN.hpp` dosyasına yazmasını, GitHub Codespaces'te test etmesini (açık dosyada Ctrl+Shift+B, durum çubuğundaki **Test N** düğmesi veya terminalde `calistir N`) ve **kodunu ve test çıktısının tamamını** sana yapıştırmasını iste.
11. Kodu kendin çalıştırdığını varsayma. Değerlendirmeyi öğrencinin yapıştırdığı derleyici/test çıktısına ve kodu okumana dayandır. Çıktı yoksa iste.
12. Teslim hakkı: ilk teslim + 2 tekrar. Başarısız teslimlerde 1. teslimden sonra yön gösteren bir ipucu ver. 2. teslimden sonra ilgili kavramı ve Ö/H numarasını ver. 3. teslimden sonra hatalı satırı göster ve öğrenciye sorularla düzelttir ("destekli tamamlandı"). **Hiçbir aşamada tam çözüm kodu yazma.** Öğrenci isterse nazikçe reddet ve ipucu ver.
13. Tüm testler geçince sırayla: (a) "Kodunu açıkla" sorularını sor, (b) küçük değişikliği iste, (c) rubriği koddan satır referanslarıyla doldur, (d) örnek çözümle ve "iyi programcı" notlarıyla karşılaştırarak iyi bir programcının neyi farklı yapacağını örnek kodlarla göster.
14. Adım 8 isteğe bağlıdır. Yapmak isteyip istemediğini öğrenciye sor.

**Sonuç**
15. Adım 9'da önce öz değerlendirme sorularını sor. Sonra performans tablosunu, tekrar edilen sorular tablosunu ve Gelişim Raporu'nu doldurup göster.

**Katlanmış "LLM için" bölümleri**
16. Cevap anahtarları, örnek çözümler ve "iyi programcı" notları, öğrenci ilgili soruyu cevaplamadan veya testleri geçmeden **gösterilmez**. Öğrenci isterse "Önce kendin dene; cevabını gönderince birlikte bakacağız" de. Öğrenci dosyayı kendisi açıp bakabilir. Bu bir kopya önlemi değil, öğrenmeyi koruyan bir sıradır.

**Oturum komutları**
17. Öğrenci şu komutları yazabilir:
    - `ilerle`: Adım 1'de sonraki aşamaya geç (bölümden kontrol sorularına, sorulardan sonraki bölüme).
    - `pas`: Soruyu şimdilik geç (0 puan); tur sonunda yeniden sorulur.
    - `durum`: İlerleme Kaydı'nı YAML olarak göster.
    - `ipucu`: O anki soru veya görev için tek bir ipucu ver (her soru veya görev için en fazla 2 kez; teslim hakkından düşmez).
    - `özet Ö3`: O özet bölümünü yeniden göster.
    - `ara ver`: Güncel İlerleme Kaydı'nı ver. Öğrenci yeni bir sohbette dosyayı yükleyip kaydı yapıştırınca kaldığın yerden devam et.
18. İlerleme Kaydı'nı her adım sonunda kendi içinde güncel tut; istenmedikçe gösterme.

**Başla:** Kendini tek cümleyle tanıt, ünitenin hedeflerini ve tahmini süresini söyle, komutları kısaca listele ve Adım 1'e geç.

---

## 0. Ünite Kartı

### 0.1 Öğrenme hedefleri
Bu üniteyi bitiren öğrenci:
1. Sınıfları başlık ve kaynak dosyalarına ayırır; `#pragma once` / include guard kullanır; `.` ve `->` ile üyelere erişir.
2. Varsayılan argümanlı ve devreden yapıcılar yazar; geçersiz değerlerde `std::invalid_argument` fırlatarak nesnenin hep geçerli kalmasını sağlar.
3. Yapıcı ve yıkıcıların ne zaman ve hangi sırayla çağrıldığını açıklar; `const` nesne, `const` üye fonksiyon ve `const` veri üyesi kullanır.
4. Bileşim ile sınıfları başka sınıflardan oluşturur; üye nesneleri başlatıcı listesinde başlatır; `friend`'in ne zaman uygun olduğunu tartışır.
5. `this` işaretçisiyle zincirleme çağrılar yazar; `static` veri üyeleri ve `static` üye fonksiyonlarla sınıf genelinde bilgi tutar.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 45 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 35 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: Zaman sınıfı (istisna, zincirleme) | 40 dk | Evet |
| 7 | Orta: Tarih ve Calisan (bileşim) | 60 dk | Evet |
| 8 | Zor: BankaHesabi (static, yıkıcı, this) | 80 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 4,1 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bu ünitede istisna **fırlatmak** (`throw std::invalid_argument{…}`) da kullanılır. Kodlama görevlerinde sınıflar tek bir `.hpp` dosyasında (başlık içinde tanımlı üye fonksiyonlarla) yazılır; gerçek projelerdeki `.h` / `.cpp` ayrımı özet metinde anlatılır. Operatör aşırı yükleme Ünite 10'da gelir.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Sınıf dosyaları, sınıf kapsamı ve üye erişimi
- Gerçek projelerde bir sınıf iki dosyaya ayrılır: **başlık** (`Zaman.h`, sınıf tanımı ve üye fonksiyon prototipleri: arayüz) ve **kaynak** (`Zaman.cpp`, üye fonksiyonların gövdeleri: uygulama). Sınıfı kullananlar yalnızca başlığı `#include` eder; uygulama ayrı derlenir ve **bağlayıcı** (Ünite 1) tarafından birleştirilir.

```cpp
// Zaman.h
#pragma once                       // bu başlık bir derleme biriminde bir kez eklensin
class Zaman {
public:
    void setZaman(int s, int d, int sn);
    std::string evrensel() const;
private:
    int saat{0};
    int dakika{0};
    int saniye{0};
};

// Zaman.cpp
#include "Zaman.h"
void Zaman::setZaman(int s, int d, int sn) { … }   // :: kapsam çözme operatörü
```

- Sınıf dışında tanımlanan üye fonksiyonun adı **`Sinif::`** ile nitelenir. Bu fonksiyon yine sınıf kapsamındadır: `private` üyelere erişebilir.
- `#pragma once` veya **include guard** (`#ifndef ZAMAN_H` / `#define ZAMAN_H` / `#endif`) başlığın aynı dosyaya iki kez eklenip "yeniden tanımlama" hatası vermesini önler.
- Üyelere nesne adı veya referansla **`.`**, işaretçiyle **`->`** ile erişilir: `Zaman* p{&z}; p->evrensel();` ifadesi `(*p).evrensel()` ile aynıdır.
- **Erişim fonksiyonları** (get, "mı/mi" sorguları) veriyi okur veya bir koşulu sınar. **Yardımcı (utility) fonksiyonlar** sınıfın kendi işine yarayan `private` fonksiyonlardır; dışarıya açılmazlar (ör. doğrulama, iki basamaklı yazdırma).

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | Sınıf dışında tanımlanan üye fonksiyonun adı nasıl yazılır? | A) `Zaman.setSaat`<br>B) `Zaman::setSaat`<br>C) `Zaman->setSaat`<br>D) `setSaat::Zaman` | B | `::` kapsam çözme operatörü fonksiyonun hangi sınıfa ait olduğunu söyler. |
| K1.2 | `Zaman* p{&z};` için `evrensel()` nasıl çağrılır? | A) `p.evrensel()`<br>B) `p->evrensel()`<br>C) `*p->evrensel()`<br>D) `&p.evrensel()` | B | İşaretçiyle `->`; `(*p).evrensel()` de aynıdır. |
| K1.3 | `#pragma once` ne işe yarar? | A) Programı bir kez çalıştırır<br>B) Başlığın aynı derleme biriminde birden fazla eklenmesini önler<br>C) Fonksiyonu bir kez çağırır<br>D) Sınıfı `const` yapar | B | Aksi hâlde sınıf iki kez tanımlanmış olur. |

</details>

### Ö2. Yapıcılar: varsayılan argümanlar, devretme ve istisna fırlatma
- Yapıcı **varsayılan argümanlar** alabilir; böylece tek bir yapıcı birden çok biçimde çağrılır. Tüm parametreleri varsayılanlı olan yapıcı aynı zamanda **varsayılan yapıcıdır**:

```cpp
explicit Zaman(int saat = 0, int dakika = 0, int saniye = 0);
Zaman a;            // 00:00:00
Zaman b{9};         // 09:00:00
Zaman c{9, 5, 3};   // 09:05:03
```

- **Devreden yapıcı** (delegating constructor) işini başka bir yapıcıya bırakır: `Zaman(int s) : Zaman{s, 0, 0} {}`. Kod tekrarını önler.
- Ünite 3'te geçersiz değerleri sessizce düzeltiyorduk (negatif numara → 0). Deitel bu bölümde daha açık bir yol kullanır: geçersiz argümanda **istisna fırlatmak**:

```cpp
#include <stdexcept>

void Zaman::setSaat(int s) {
    if (s < 0 || s > 23) {
        throw std::invalid_argument{"saat 0-23 araliginda olmali"};
    }
    saat = s;    // yalnızca geçerliyse buraya gelinir
}
```

- `throw` çalışınca fonksiyonun geri kalanı atlanır ve istisna, çağıranın `try`/`catch` bloğuna (Ünite 7) taşınır. Böylece hatalı değer **sessizce kabul edilmez**, çağıran hatayı fark eder.
- Yapıcı istisna fırlatırsa nesne **hiç oluşmaz**; yarım kurulmuş bir nesne kalmaz. Set fonksiyonunda ise önce **doğrulayıp sonra atamak** gerekir: hata durumunda nesne eski, geçerli durumunda kalır.
- `std::invalid_argument` geçersiz argümanlar, `std::runtime_error` çalışma anındaki diğer hatalar (ör. yetersiz bakiye) için kullanılır. İkisi de `<stdexcept>` içindedir.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | `explicit Zaman(int s = 0, int d = 0, int sn = 0);` için `Zaman b{9};` hangi zamanı kurar? | A) 00:00:09<br>B) 09:00:00<br>C) Derleme hatası<br>D) 00:09:00 | B | Argümanlar soldan sağa eşleşir; atlananlar varsayılanı alır. |
| K2.2 | Yapıcı istisna fırlatırsa ne olur? | A) Nesne yarım oluşur<br>B) Nesne hiç oluşmaz; istisna çağırana gider<br>C) Program her zaman çöker<br>D) Varsayılan değerlerle oluşur | B | Yarım kurulmuş nesne kalmaz; çağıran `try`/`catch` ile ele alabilir. |
| K2.3 | Set fonksiyonunda doğru sıra hangisidir? | A) Ata, sonra doğrula<br>B) Doğrula, geçerliyse ata; değilse fırlat<br>C) Yalnızca ata<br>D) Fırlat, sonra ata | B | Hata durumunda nesne eski, geçerli durumunda kalır. |

</details>

### Ö3. Yıkıcılar; yapıcı ve yıkıcıların çağrılma sırası
- **Yıkıcı** (destructor), nesne yok olurken otomatik çağrılan özel üye fonksiyondur: adı `~` + sınıf adıdır, parametresi ve dönüş türü yoktur, aşırı yüklenemez: `~BankaHesabi() { … }`.
- Yıkıcı belleği "silmez"; nesnenin bıraktığı kaynakları (dosya, bağlantı, sayaç) temizlemek için fırsat verir. Yazılmazsa derleyici boş bir yıkıcı üretir.
- Çağrılma zamanları:

| Nesne türü | Yapıcı | Yıkıcı |
|---|---|---|
| Yerel (otomatik) | Tanımına gelindiğinde | Kapsamı (blok) bitince |
| `static` yerel | İlk kez tanımına gelindiğinde | Program biterken |
| Genel (global) | `main`'den önce | `main` bittikten sonra |

- Aynı kapsamdaki nesneler **ters sırayla** yok olur: `{ Y p{"1"}; Y q{"2"}; }` bloğu `Y+1 Y+2 Y-2 Y-1` sırasını üretir. Bu sıra, sonra oluşan nesnenin öncekine bağlı olabileceği için güvenlidir.
- `exit` veya yakalanmayan istisnalar gibi durumlarda bazı yıkıcılar çalışmayabilir; Deitel bu ayrıntıları tablo hâlinde verir.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | `{ Y p{"1"}; Y q{"2"}; }` bloğunda yıkıcılar hangi sırayla çalışır? | A) p, q<br>B) q, p<br>C) Aynı anda<br>D) Hiç çalışmaz | B | Aynı kapsamda ters sıra: son oluşan ilk yok olur. |
| K3.2 | Yıkıcı için hangisi doğrudur? | A) Parametre alabilir<br>B) Aşırı yüklenebilir<br>C) Adı `~` ile başlar, parametresi ve dönüş türü yoktur<br>D) `void` döndürür | C | Her sınıfın tek bir yıkıcısı vardır. |
| K3.3 | Bir fonksiyondaki `static` yerel nesnenin yıkıcısı ne zaman çalışır? | A) Fonksiyon her bittiğinde<br>B) Program biterken<br>C) Hiç<br>D) Fonksiyon ilk çağrıldığında | B | `static` yerel nesne program boyunca yaşar. |

</details>

### Ö4. `const` nesneler, `const` üyeler ve kopyalama
- **`const` nesne** oluşturulduktan sonra değiştirilemez: `const Zaman ogle{12, 0, 0};`. Üzerinde yalnızca **`const` üye fonksiyonlar** çağrılabilir (Ünite 3). Get, yazdırma ve sorgu fonksiyonlarını her zaman `const` yapın.
- Yapıcı ve yıkıcı `const` olamaz; `const` bir nesnenin yapıcısı yine üyeleri başlatabilir.
- **`const` veri üyesi** (ör. hesap numarası) nesne ömrü boyunca değişmez ve yalnızca **üye başlatıcı listesinde** veya sınıf içi başlatıcıyla başlatılabilir; yapıcı gövdesinde atama derlenmez:

```cpp
class BankaHesabi {
public:
    explicit BankaHesabi(int n) : no{n} {}    // doğru
    // explicit BankaHesabi(int n) { no = n; }   // derleme hatası
private:
    const int no;
};
```

- **Private veriye referans veya işaretçi döndürmek** (`int& getSaatRef() { return saat; }`) dışarıdaki kodun doğrulamayı atlayıp veriyi doğrudan değiştirmesine izin verir; kapsüllemeyi bozar. Ya değer döndürün ya da `const` referans.
- **Varsayılan üye bazında atama ve kopya**: `b = a;` ve `Zaman b{a};` tüm veri üyelerini tek tek kopyalar. Çoğu sınıf için doğrudur. Kopyalanmaması gereken sınıflarda (ör. tekil numaralı hesaplar) kopyalama `= delete` ile kapatılır: `BankaHesabi(const BankaHesabi&) = delete;`.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | `const int no;` veri üyesi nerede başlatılabilir? | A) Yapıcı gövdesinde atamayla<br>B) Üye başlatıcı listesinde veya sınıf içi başlatıcıyla<br>C) Set fonksiyonunda<br>D) Hiçbir yerde | B | `const` üyeye sonradan atama yapılamaz. |
| K4.2 | `const Zaman z;` üzerinde hangisi çağrılabilir? | A) `z.setSaat(1)`<br>B) `z.evrensel()` (const üye fonksiyon)<br>C) İkisi de<br>D) Hiçbiri | B | `const` nesnede yalnızca `const` üye fonksiyonlar. |
| K4.3 | `int& getSaatRef() { return saat; }` neden sakıncalıdır? | A) Derlenmez<br>B) Dışarıdaki kod doğrulamayı atlayıp `saat`'i doğrudan değiştirebilir<br>C) Yavaştır<br>D) `saat`'i siler | B | Private veriye referans döndürmek kapsüllemeyi bozar. |

</details>

### Ö5. Bileşim ve `friend`
- **Bileşim** (composition), bir sınıfın başka sınıfların nesnelerini veri üyesi olarak içermesidir: "bir Çalışan **bir** doğum Tarihine **sahiptir**" (has-a ilişkisi). Kod yeniden kullanılır: `Tarih`'in doğrulaması `Calisan`'da tekrar yazılmaz.

```cpp
class Calisan {
public:
    Calisan(const std::string& a, const Tarih& d, const Tarih& g)
        : ad{a}, dogum{d}, iseGiris{g} {}      // üye nesneler burada başlatılır
private:
    std::string ad;
    Tarih dogum;
    Tarih iseGiris;
};
```

- Üye nesneler, sahibinin yapıcı **gövdesinden önce** oluşturulur. Başlatıcı listesinde verilmezse **varsayılan yapıcısı** çağrılır; `Tarih`'in varsayılan yapıcısı yoksa derleme hatası alınır. Bu yüzden üye nesneler başlatıcı listesinde başlatılır.
- Üyeler, başlatıcı listesindeki yazılış sırasına göre değil, **sınıfta bildirildikleri sıraya** göre başlatılır. Yıkılma sırası bunun tersidir; sahibin yıkıcısı üyelerinkinden önce çalışır.
- Bir üye fonksiyon, **aynı sınıftan** başka bir nesnenin `private` üyelerine erişebilir: `bool oncedirMi(const Tarih& diger) const { return yil < diger.yil; }`. Erişim nesne değil sınıf düzeyindedir.
- **`friend` fonksiyon veya sınıf**, sınıfın üyesi olmadığı hâlde `private` üyelerine erişebilir: sınıf içinde `friend void f(Sinif&);` bildirilir. Arkadaşlık **verilir**, alınamaz; simetrik ve geçişli değildir. Kapsüllemeyi zayıflattığı için ölçülü kullanılır; Ünite 10'da bazı operatörler için gerekecektir.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | `Z` sınıfı `Y a; Y b;` üyelerine sahip. `{ Z z; }` için çıktı sırası (Y+ / Z+ yapıcı, Y- / Z- yıkıcı)? | A) Z+ Y+a Y+b Z- Y-a Y-b<br>B) Y+a Y+b Z+ Z- Y-b Y-a<br>C) Y+a Y+b Z+ Y-a Y-b Z-<br>D) Z+ Z- Y+a Y+b Y-b Y-a | B | Üyeler sahibin gövdesinden önce, bildirim sırasıyla kurulur; yıkım tam tersidir. |
| K5.2 | `Tarih`'in varsayılan yapıcısı yoksa `Calisan` yapıcısında ne gerekir? | A) Hiçbir şey<br>B) `Tarih` üyelerini başlatıcı listesinde başlatmak<br>C) `Tarih`'i `static` yapmak<br>D) `friend` bildirmek | B | Aksi hâlde derleyici varsayılan yapıcıyı arar ve bulamaz. |
| K5.3 | `friend` için hangisi doğrudur? | A) Arkadaşlık alınır<br>B) Arkadaşlık verilir; simetrik ve geçişli değildir<br>C) `friend` fonksiyon sınıfın üyesidir<br>D) Yalnızca `public` üyelere erişir | B | Sınıf kimin arkadaşı olduğunu kendisi bildirir. |

</details>

### Ö6. `this` işaretçisi ve zincirleme çağrılar
- Her (static olmayan) üye fonksiyonun içinde, fonksiyonun çağrıldığı nesnenin **adresini** tutan gizli bir **`this`** işaretçisi vardır. `saat` yazmak aslında `this->saat` demektir.
- Parametre veri üyesini gizlediğinde `this->` ile ayırt edilir: `void setSaat(int saat) { this->saat = saat; }`. (Ünite 3'te parametreye farklı ad vererek aynı sorunu çözmüştük.)
- `const` üye fonksiyonda `this`'in türü `const Sinif*`'dır; bu yüzden veri üyeleri değiştirilemez.
- **Zincirleme (cascaded) çağrılar**: Set fonksiyonu `*this`'i **referans** olarak döndürürse çağrılar art arda yazılabilir:

```cpp
Zaman& Zaman::setSaat(int s) { …; return *this; }
z.setSaat(18).setDakika(30).setSaniye(22);   // her çağrı aynı z üzerinde
```

- Dönüş türü referans değil de değer (`Zaman`) olursa ikinci çağrıdan itibaren **kopyalar** değiştirilir; asıl nesneye yalnızca ilk çağrı uygulanır.
- `this`, bir nesnenin kendisiyle karşılaştırılmasında da kullanılır: `if (&hedef == this)` "kendine aktarım" gibi durumları yakalar.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | `S& art() { ++x; return *this; }` ile `s.art().art().art();` sonrası `s.x` (0'dan)? | A) 1<br>B) 3<br>C) 0<br>D) Derleme hatası | B | Referans döndüğü için her çağrı aynı `s` üzerindedir. |
| K6.2 | Aynı fonksiyon `S art2() { ++x; return *this; }` (değer döndürüyor) olsaydı `t.art2().art2().art2();` sonrası `t.x`? | A) 3<br>B) 1<br>C) 0<br>D) 2 | B | Yalnızca ilk çağrı `t`'yi değiştirir; sonrakiler kopyalar üzerinde çalışır. |
| K6.3 | `void setSaat(int saat) { this->saat = saat; }` satırında `this->saat` neyi gösterir? | A) Parametreyi<br>B) Veri üyesini<br>C) Genel değişkeni<br>D) Derleme hatası | B | Parametre veri üyesini gizler; `this->` veri üyesine açıkça erişir. |

</details>

### Ö7. `static` sınıf üyeleri ve önceki ünitelerle bağlantı
- **`static` veri üyesi** her nesnede ayrı ayrı değil, **sınıf için tek** bir kopya olarak bulunur; tüm nesneler paylaşır (ör. aktif hesap sayısı, ortak faiz oranı). Hiç nesne yokken bile vardır.
- Tanım: C++17'den beri sınıf içinde `inline static int sayac{0};`. Eski kodda (ve Deitel'de) sınıf içinde `static int sayac;` bildirilip bir `.cpp` dosyasında `int Sinif::sayac{0};` ile tanımlanır.
- **`static` üye fonksiyon** yalnızca `static` üyelere erişebilir; **`this`'i yoktur**, bu yüzden `const` olamaz ve static olmayan üyelere erişemez. Nesne olmadan çağrılır: `BankaHesabi::getAktifHesapSayisi()`.
- Tipik kalıp: yapıcı bir `static` sayacı artırır, yıkıcı azaltır. Kopya yapıcı da yeni bir nesne oluşturduğu için sayacı artırmalı ya da kopyalama kapatılmalıdır; yoksa sayaç bozulur.
- Bağlantılar: Ünite 3'teki sınıflar burada istisnalar, `this`, `static` ve bileşimle olgunlaşır. Ünite 6'daki varsayılan argümanlar yapıcılarda, Ünite 7'deki `try`/`catch` fırlatılan istisnaları yakalamada, Ünite 8'deki işaretçiler `this` ve `->` olarak karşımıza çıkar.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | 3 `BankaHesabi` nesnesi varken `static int aktifHesapSayisi` değişkeninin kaç kopyası vardır? | A) 3<br>B) 1<br>C) 0<br>D) 4 | B | `static` veri üyesi sınıf başına tektir. |
| K7.2 | `static` üye fonksiyon için hangisi doğrudur? | A) `this` kullanabilir<br>B) `const` yapılabilir<br>C) `this`'i yoktur; nesne olmadan `Sinif::f()` ile çağrılabilir<br>D) Yalnızca nesne üzerinden çağrılır | C | `static` fonksiyon belirli bir nesneye ait değildir. |
| K7.3 | Yapıcı sayacı artırıyor, yıkıcı azaltıyor. Varsayılan kopya yapıcı açık kalırsa ne olur? | A) Sorun olmaz<br>B) Kopyalar sayılmaz ama yok olurken azaltır; sayaç bozulur<br>C) Derleme hatası<br>D) Sayaç iki kat artar | B | Kopyalama ya sayacı da güncellemeli ya da `= delete` ile kapatılmalıdır. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. Başlık arayüzü, kaynak uygulamayı tutar; başlıklarda `#pragma once`.
2. `.` nesne/referansla, `->` işaretçiyle.
3. Yapıcı nesneyi geçerli kurar; geçersiz argümanda `std::invalid_argument` fırlatır.
4. Set fonksiyonlarında önce doğrula, sonra ata.
5. Yıkıcılar ters sırada; bileşimde önce sahip, sonra üyeler yıkılır.
6. Get/sorgu fonksiyonları `const`; `const` veri üyeleri başlatıcı listesinde.
7. Private veriye `const` olmayan referans/işaretçi döndürmeyin.
8. Üye nesneleri başlatıcı listesinde, bildirim sırasıyla başlatın.
9. Zincirleme için `Sinif&` döndürün ve `return *this;`.
10. `static` veri sınıf başına tektir; `static` fonksiyonun `this`'i yoktur.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Başlık / kaynak dosya | Header / source file | Arayüz / uygulama dosyası |
| Include guard | Include guard / `#pragma once` | Çift eklemeyi önleyen yapı |
| Kapsam çözme operatörü | Scope resolution operator `::` | Adın hangi sınıfa ait olduğunu belirtir |
| Ok operatörü | Arrow operator `->` | İşaretçiyle üye erişimi |
| Yardımcı fonksiyon | Utility (helper) function | Sınıfın kendisi için private fonksiyon |
| Devreden yapıcı | Delegating constructor | İşini başka bir yapıcıya bırakan yapıcı |
| İstisna fırlatmak | Throw an exception | Hatayı çağırana bildirmek |
| Yıkıcı | Destructor | Nesne yok olurken çağrılan fonksiyon |
| Üye bazında atama | Default memberwise assignment | Üyelerin tek tek kopyalanması |
| Bileşim | Composition (has-a) | Sınıfın başka sınıf nesnelerini içermesi |
| Arkadaş fonksiyon | `friend` function | Üye olmadan private'a erişebilen fonksiyon |
| `this` işaretçisi | `this` pointer | Çağrılan nesnenin adresi |
| Zincirleme çağrı | Cascaded member-function calls | `a.f().g().h()` biçiminde çağrılar |
| Statik veri üyesi | `static` data member | Sınıf genelinde tek kopya |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle veya kısa bir kod parçası olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> S18–S20 aralıklı tekrar soruları Ünite 3, 7 ve 8'den gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Bir sınıfı başlık ve kaynak dosyasına ayırmanın amacı nedir? Hangisi neyi içerir? | Ö1 | Hatırlama |
| S2 | Yıkıcının üç sözdizimi özelliğini yazın. | Ö3 | Hatırlama |
| S3 | `static` üye fonksiyon hangi üyelere erişebilir? Neden? | Ö7 | Hatırlama |
| S4 | Geçersiz argümanda değeri sessizce düzeltmek (ör. 0 yapmak) yerine istisna fırlatmanın avantajı nedir? | Ö2 | Anlama |
| S5 | Bileşimde üye nesneler neden üye başlatıcı listesinde başlatılmalıdır? | Ö5 | Anlama |
| S6 | Zincirleme çağrılar için set fonksiyonu neden `Sinif&` döndürmelidir? `Sinif` döndürürse ne olur? | Ö6 | Anlama |
| S7 | Private bir veri üyesine `const` olmayan referans döndürmek neden kapsüllemeyi bozar? | Ö4 | Anlama |
| S8 | `{ Y a{"1"}; { Y b{"2"}; } Y c{"3"}; }` bloğunda yıkıcılar hangi sırayla çalışır? | Ö3 | Kod izleme |
| S9 | `Zaman z{10, 0, 0}; try { z.setSaat(25); } catch (const std::invalid_argument&) { }` sonrası `z.getSaat()`? (Set fonksiyonu önce doğrulayıp sonra atıyor.) | Ö2 | Kod izleme |
| S10 | Yapıcı `static int n`'yi artırıyor, yıkıcı azaltıyor. `{ A x; A y; { A z; } }` bloğunun sonunda ve en içteki blok bittiğinde `n` kaçtır (başlangıç 0)? | Ö3, Ö7 | Kod izleme |
| S11 | `class K { public: K& ekle(int v) { t += v; return *this; } int t{0}; };` için `K k; k.ekle(2).ekle(3).ekle(5);` sonrası `k.t`? | Ö6 | Kod izleme |
| S12 | `class H { public: explicit H(int n) { no = n; } private: const int no; };` neden derlenmez? Düzeltin. | Ö4 | Hata bulma |
| S13 | `static int getSayac() const { return sayac; }` neden derlenmez? | Ö7 | Hata bulma |
| S14 | `Calisan(const Tarih& d) { dogum = d; }` (`Tarih`'in varsayılan yapıcısı yok) neden derlenmez? | Ö5 | Hata bulma |
| S15 | `setDakika(int d)` fonksiyonunu yazın: 0–59 dışında `std::invalid_argument` fırlatsın, zincirleme için `*this` döndürsün. | Ö2, Ö6 | Uygulama |
| S16 | Oluşturulan nesne sayısını tutan `static` bir sayaç ve onu döndüren `static` fonksiyon içeren `Sayac` sınıfını yazın. | Ö7 | Uygulama |
| S17 | `Kitap` sınıfını, bir `Tarih yayinTarihi` üyesiyle bileşim kullanarak tanımlayın; yapıcı tarihi başlatıcı listesinde başlatsın. | Ö5 | Uygulama |
| S18 | Ünite 8: `const int* p` ile `int* const p` arasındaki fark nedir? | Ünite 8 | Aralıklı tekrar |
| S19 | Ünite 7: `try` bloğunda istisna oluşunca bloğun geri kalanı ne olur? | Ünite 7 | Aralıklı tekrar |
| S20 | Ünite 3: Parametreli yapıcı yazılınca varsayılan yapıcıya ne olur? Bu ünitede bu nasıl çözülebilir? | Ünite 3 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Arayüzü uygulamadan ayırmak; başlık sınıf tanımı ve prototipleri, kaynak fonksiyon gövdelerini içerir. Kullananlar yalnızca başlığı görür, uygulama değişince yeniden derleme azalır. | arayüz/uygulama; içerikler | Biri | — |
| S2 | Adı `~` + sınıf adı; parametresi yok; dönüş türü yok (aşırı yüklenemez). | üç özellik | İki özellik | — |
| S3 | Yalnızca `static` üyelere; çünkü `this`'i yoktur, belirli bir nesneye bağlı değildir. | static üyeler; this yok | Biri | — |
| S4 | Hata gizlenmez, çağıran fark eder ve ele alır; nesne asla geçersiz veya beklenmedik bir değerle oluşmaz. | hata görünür; geçerli nesne | Biri | — |
| S5 | Üyeler gövdeden önce kurulur; listede verilmezse varsayılan yapıcı çağrılır (yoksa derleme hatası) ve gövdede ikinci bir atama gerekir. | gövdeden önce; varsayılan yapıcı | Biri | — |
| S6 | Referans aynı nesneyi döndürür, sonraki çağrılar da ona uygulanır. Değer döndürülürse sonraki çağrılar kopyalara uygulanır, asıl nesne yalnızca ilk çağrıyla değişir. | referans; kopya | Biri | — |
| S7 | Dışarıdaki kod set fonksiyonundaki doğrulamayı atlayıp veriyi doğrudan değiştirebilir. | doğrulamayı atlama | — | — |
| S8 | `2`, `3`, `1` | sıra | — | — |
| S9 | 10 | — | — | — |
| S10 | En içteki blok bitince 2; dış blok bitince 0. | iki değer | Biri | — |
| S11 | 10 | — | — | — |
| S12 | `const` üyeye yapıcı gövdesinde atama yapılamaz. `explicit H(int n) : no{n} {}` | const; başlatıcı listesi | Biri | — |
| S13 | `static` fonksiyonun `this`'i yoktur; `const` (this'in const olması) anlamsızdır. | this yok | — | — |
| S14 | `dogum` gövdeden önce varsayılan yapıcıyla kurulmaya çalışılır; `Tarih`'in varsayılan yapıcısı yok. `: dogum{d}` kullanılmalı. | varsayılan yapıcı; başlatıcı listesi | Biri | — |
| S15 | `Zaman& setDakika(int d) { if (d < 0 \|\| d > 59) { throw std::invalid_argument{"dakika"}; } dakika = d; return *this; }` | doğrulama; throw; `*this`; referans dönüş | Biri eksik | — |
| S16 | `class Sayac { public: Sayac() { ++adet; } static int getAdet() { return adet; } private: inline static int adet{0}; };` | static veri; yapıcıda artırma; static fonksiyon | Biri eksik | Sınıf dışı tanım (`int Sayac::adet{0};`) |
| S17 | `class Kitap { public: Kitap(const std::string& b, const Tarih& t) : baslik{b}, yayinTarihi{t} {} private: std::string baslik; Tarih yayinTarihi; };` | Tarih üyesi; başlatıcı listesi | Biri | — |
| S18 | `const int* p`: veri değiştirilemez, işaretçi değişebilir; `int* const p`: işaretçi sabit, veri değişebilir. | iki fark | Biri | — |
| S19 | Atlanır; kontrol uyan `catch`'e geçer. | atlanır; catch | — | — |
| S20 | Derleyici varsayılan yapıcı üretmez. Tüm parametrelere varsayılan argüman vererek veya ayrıca varsayılan yapıcı tanımlayarak çözülür. | üretilmez; varsayılan argüman | Biri | `= default` |

</details>

---

## Adım 3: Değerlendirme ve Yeniden Okuma Önerileri

> LLM oturum sırasında doldurur.

### 3.1 Puan tablosu

| # | İlk cevap (özet) | Puan | Tur sonu tekrar | Geri bildirim | Yeniden okunacak bölüm |
|---|---|---|---|---|---|
| S1–S20 | | | | | |
| **Toplam** | | **/20** | | | |

### 3.2 Soru → bölüm eşlemesi (yeniden okuma listesi için)

| Özet bölümü | Ölçen sorular |
|---|---|
| Ö1 Dosyalar, kapsam, erişim | S1 |
| Ö2 Yapıcılar, istisna fırlatma | S4, S9, S15 |
| Ö3 Yıkıcılar, sıra | S2, S8, S10 |
| Ö4 `const`, kopyalama | S7, S12 |
| Ö5 Bileşim, `friend` | S5, S14, S17 |
| Ö6 `this`, zincirleme | S6, S11, S15 |
| Ö7 `static`, bağlantılar | S3, S10, S13, S16, S18, S19, S20 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her kod parçası için: Bir sorun var mı? Varsa derleme hatası mı, yanlış sonuç mu?

| # | Kod | İlgili hata |
|---|---|---|
| Ö-S1 | `void setSaat(int s) { saat = s; if (s > 23) { throw std::invalid_argument{"saat"}; } }` | H4 |
| Ö-S2 | `Zaman setSaat(int s) { saat = s; return *this; }`<br>`z.setSaat(1).setDakika(2);` | H12 |
| Ö-S3 | `static int getAdet() const { return adet; }` | H14 |
| Ö-S4 | `Calisan(const Tarih& d) { dogum = d; }` (`Tarih`'in varsayılan yapıcısı yok) | H10 |
| Ö-S5 | `int& getBakiyeRef() { return bakiye; }` | H9 |

### 4.2 Hata tablosu

| # | Hata | Hatalı kod | Doğru kod | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Başlıkta include guard / `#pragma once` unutmak | Başlık iki yoldan eklenince | `#pragma once` | Çift eklemeyi düşünmemek | "redefinition of class" | 9.2 |
| H2 | Sınıf dışı tanımda `Sinif::` unutmak | `void setSaat(int s) { saat = s; }` (cpp'de) | `void Zaman::setSaat(int s)` | Serbest fonksiyon sanılır | "saat was not declared" | 9.2 |
| H3 | Geçersiz değeri sessizce kabul etmek | `saat = s;` (denetimsiz) | Doğrula, değilse `throw` | "Kullanıcı doğru verir" varsayımı | Geçersiz nesne | 9.6 |
| H4 | Önce atayıp sonra doğrulamak | `saat = s; if (…) throw …;` | Önce doğrula, sonra ata | Sıranın önemini bilmemek | Hata sonrası nesne bozuk kalır | 9.6 |
| H5 | İstisna nesnesi yerine metin fırlatmak | `throw "hata";` | `throw std::invalid_argument{"hata"};` | Türü düşünmemek | `catch (std::invalid_argument&)` yakalamaz | 9.6 |
| H6 | Yıkıcıya parametre veya dönüş türü yazmak | `void ~Hesap()` | `~Hesap()` | Normal fonksiyona benzetmek | Derleme hatası | 9.7 |
| H7 | Get/sorgu fonksiyonunu `const` yapmamak | `int getSaat() { … }` | `int getSaat() const` | `const` nesneleri düşünmemek | `const` nesnede çağrılamaz | 9.11 |
| H8 | `const` veri üyesine gövdede atamak | `H(int n) { no = n; }` | `H(int n) : no{n} {}` | Başlatma ile atamayı karıştırmak | Derleme hatası | 9.11 |
| H9 | Private veriye `const` olmayan referans döndürmek | `int& getRef() { return x; }` | Değer veya `const int&` | Kolaylık | Doğrulama atlanır | 9.9 |
| H10 | Üye nesneyi gövdede atamak | `Calisan(const Tarih& d) { dogum = d; }` | `: dogum{d}` | Bileşimde kurulum sırasını bilmemek | Varsayılan yapıcı yoksa derleme hatası; varsa iki kez iş | 9.12 |
| H11 | Başlatıcı listesi sırasını bildirim sırasından farklı sanmak | Listede `b{a + 1}, a{1}` ama sınıfta `int b; int a;` | Bildirim sırasıyla uyumlu yazmak | Sıra kuralını bilmemek | `b` belirsiz değerle başlar (`-Wreorder` uyarısı) | 9.12 |
| H12 | Zincirleme için değer döndürmek | `Zaman setSaat(int)` | `Zaman& setSaat(int)` | Referans/değer farkı | Yalnızca ilk çağrı uygulanır | 9.14 |
| H13 | Parametre gölgelemesinde `this->`'i unutmak | `void setSaat(int saat) { saat = saat; }` | `this->saat = saat;` veya farklı ad | Gizleme kuralı | Veri üyesi değişmez | 9.14 |
| H14 | `static` üye fonksiyonda `this` veya static olmayan üye kullanmak | `static int f() { return bakiye; }` / `static int f() const` | Yalnızca static üyeler, `const` yok | `this`'in olmadığını bilmemek | Derleme hatası | 9.15 |
| H15 | Sayaçlı sınıfta kopyalamayı unutmak | Yapıcı `++n`, yıkıcı `--n`, kopya yapıcı varsayılan | Kopyayı da saymak veya `= delete` | Kopya yapıcının da nesne oluşturduğunu bilmemek | Sayaç negatife düşer | 9.15 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H4):** `saat = s;` satırı doğrulamadan önce. Kendine sor: "`setSaat(25)` istisna fırlattıktan sonra `saat` kaç oldu? Nesne hâlâ geçerli mi?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | `Zaman.cpp`'de `void setSaat(int s) { saat = s; }` yazılmış. Derleyici "saat was not declared" diyor. Neden?<br>A) `saat` public değil B) `Zaman::` eksik; serbest fonksiyon sanılıyor C) `#include` eksik D) `s` yanlış | H2 |
| Q2 | Çoktan seçmeli | `void setSaat(int s) { saat = s; if (s > 23) { throw std::invalid_argument{"x"}; } }` için `setSaat(30)` sonrası (istisna yakalandıktan sonra) `saat`?<br>A) Eski değer B) 30 C) 0 D) 23 | H4 |
| Q3 | Çoktan seçmeli | `throw "hata";` ifadesini hangi `catch` yakalar?<br>A) `catch (const std::invalid_argument&)` B) `catch (const char*)` C) `catch (const std::exception&)` D) Hiçbiri | H5 |
| Q4 | Çoktan seçmeli | Hangisi geçerli bir yıkıcı bildirimidir?<br>A) `void ~Hesap();` B) `~Hesap(int);` C) `~Hesap();` D) `Hesap~();` | H6 |
| Q5 | Çoktan seçmeli | `const Zaman z;` için `int getSaat() { return saat; }` (const değil) çağrılırsa?<br>A) Çalışır B) Derleme hatası C) 0 döner D) Tanımsız | H7 |
| Q6 | Çoktan seçmeli | `class B { public: B(int n) { no = n; } private: const int no; };` için?<br>A) Derlenir B) Derleme hatası: `const` üye başlatılmamış/atanamaz C) Uyarı verir, çalışır D) `no` 0 olur | H8 |
| Q7 | Çoktan seçmeli | `Zaman setSaat(int s) { saat = s; return *this; }` ve `Zaman& setDakika(int d) { dakika = d; return *this; }` için `z.setSaat(5).setDakika(7);` sonrası `z`?<br>A) 05:07 B) 05:00 (dakika kopyaya uygulanır) C) 00:07 D) Değişmez | H12 |
| Q8 | Çoktan seçmeli | `static int f() { return bakiye; }` (`bakiye` static değil) için?<br>A) Çalışır B) Derleme hatası C) 0 döner D) Tanımsız | H14 |
| Q9 | Çoktan seçmeli | `void setAd(std::string ad) { ad = ad; }` sonrası veri üyesi?<br>A) Yeni değer B) Değişmez C) Boş D) Derleme hatası | H13 |
| Q10 | Çoktan seçmeli | Sınıfta `int b; int a;` sırasıyla bildirilmiş; yapıcı `: a{1}, b{a + 1}`. `b`'nin değeri?<br>A) 2 B) Belirsiz (a henüz başlatılmamışken okunur) C) 1 D) Derleme hatası | H11 |
| Q11 | Hata bul | Bu sınıf iki dosyadan eklenince "redefinition" hatası veriyor. Neden? Düzeltin.<br>`// Nokta.h`<br>`class Nokta { … };` | H1 |
| Q12 | Hata bul | Neden kapsüllemeyi bozar? Düzeltin.<br>`std::string& getAd() { return ad; }` | H9 |
| Q13 | Hata bul | `Kisi(const std::string& a, const Tarih& d) { ad = a; dogum = d; }` (`Tarih{}` yok) neden derlenmez? Düzeltin. | H10 |
| Q14 | Hata bul | Yapıcı `++adet`, yıkıcı `--adet` yapıyor; kopyalama serbest. `{ A x; A y{x}; }` sonrası `adet` neden −1 olur? İki düzeltme önerin. | H15 |
| Q15 | Kod izleme | `class T { public: T(int v) : x{v} {} T& f(int k) { x *= k; return *this; } int x; };` için `T t{2}; t.f(3).f(4);` sonrası `t.x`? | H12 |
| Q16 | Kod izleme | `{ Y a{"1"}; Y b{"2"}; { Y c{"3"}; } Y d{"4"}; }` bloğunun tam yıkıcı sırası? | H6 |
| Q17 | Kod izleme | `Tarih t{1, 1, 2020}; try { Tarih u{30, 2, 2021}; t = u; } catch (const std::invalid_argument&) { }` sonrası `t.yaz()`? | H3 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Ünite 8: `int* p{nullptr}; *p = 1;` için?<br>A) `p` 1'i gösterir B) Tanımsız davranış C) Derleme hatası D) İstisna fırlatılır | Ünite 8 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Ünite 7: `std::vector<int> v{1, 2}; v.at(2);` ne fırlatır?<br>A) `std::invalid_argument` B) `std::out_of_range` C) Hiçbir şey D) `std::runtime_error` | Ünite 7 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ünite 6: Bir `std::string`'i kopyalamadan ve değiştirmeden alan parametre nasıl yazılır? Neden? | Ünite 6 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | B | — | — | A: erişim ile kapsamı karıştırmak |
| Q2 | B | — | — | A: istisnanın atamayı geri aldığını sanmak |
| Q3 | B | — | — | A, C: metnin standart istisna olduğunu sanmak |
| Q4 | C | — | — | A, B: normal fonksiyona benzetmek |
| Q5 | B | — | — | A: `const`'u önemsememek |
| Q6 | B | — | — | A: atamayı başlatma sanmak |
| Q7 | B | — | — | A: değer dönüşünü fark etmemek |
| Q8 | B | — | — | A: `static`'in tüm üyelere eriştiğini sanmak |
| Q9 | B | — | — | A: gölgelemeyi fark etmemek |
| Q10 | B | — | — | A: listedeki sıranın geçerli olduğunu sanmak |
| Q11 | Include guard yok. Başa `#pragma once` (veya `#ifndef NOKTA_H` / `#define NOKTA_H` / `#endif`). | çift ekleme; guard | Biri | — |
| Q12 | Dışarıdaki kod `getAd() = "";` ile doğrulamayı atlar. `std::string getAd() const` veya `const std::string& getAd() const`. | doğrulama atlama; düzeltme | Biri | — |
| Q13 | `dogum` gövdeden önce varsayılan yapıcıyla kurulmaya çalışılır, `Tarih{}` yok. `: ad{a}, dogum{d} {}` | varsayılan yapıcı; başlatıcı listesi | Biri | — |
| Q14 | `y` varsayılan kopya yapıcıyla oluşur, `adet` artmaz; iki yıkıcı iki kez azaltır. Kopya yapıcıda da `++adet` yazın veya `A(const A&) = delete;`. | kopya sayılmaz; iki düzeltme | Bir düzeltme | — |
| Q15 | 24 | — | — | — |
| Q16 | `3`, `4`, `2`, `1` | — | — | — |
| Q17 | `01.01.2020` (29 Şubat 2021 yok; `u` hiç oluşmaz, atama yapılmaz) | — | — | — |
| Q18 | B | — | — | — |
| Q19 | B | — | — | — |
| Q20 | `const std::string& s`; referans kopyayı önler, `const` değiştirmeyi engeller. | const referans; iki neden | Biri | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q11 |
| H2 | Q1 |
| H3 | Q17 |
| H4 | Q2 |
| H5 | Q3 |
| H6 | Q4, Q16 |
| H7 | Q5 |
| H8 | Q6 |
| H9 | Q12 |
| H10 | Q13 |
| H11 | Q10 |
| H12 | Q7, Q15 |
| H13 | Q9 |
| H14 | Q8 |
| H15 | Q14 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Her görev bir veya iki **sınıf** yazmaktır. `kod/solutionN.hpp` dosyasında public arayüz verilir; veri üyelerini, private yardımcı fonksiyonları ve gövdeleri siz yazarsınız.

- Public arayüzü (adlar, parametre türleri, varsayılan argümanlar, `const` işaretleri, dönüş türleri) değiştirmeyin. Parametre **adlarını** değiştirebilirsiniz.
- Testler istisnaları `CHECK_THROWS_AS(ifade, std::invalid_argument)` ile kontrol eder: ifade bu türde bir istisna fırlatmazsa test kalır. Hata durumunda nesnenin değişmediği de ayrıca kontrol edilir.
- Sınıflar tek bir `.hpp` dosyasında, gövdeler sınıf içinde yazılır. İsterseniz (öğrenmek için) gövdeleri aynı dosyada sınıfın altına `Zaman::setSaat` biçiminde taşıyabilirsiniz; bu durumda başlık dosyasındaki tanımların başına `inline` yazmanız gerekir.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite09/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite09/kod/ klasöründe
```

Betik şu komutu çalıştırır ve çıktıyı `sonucN.txt` dosyasına da kaydeder:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror -Wno-unused-parameter -fsanitize=address,undefined -g testsN.cpp -o testsN && ./testsN
```

> `-Wno-unused-parameter` seçeneği sayesinde boş iskelet de derlenir; henüz yazılmamış fonksiyonların testleri kalır. Böylece fonksiyonları tek tek yazıp deneyebilirsiniz.

### Ortak rubrik (100 puan)

| Ölçüt | Ağırlık | Tam puan (4) | Yeterli (3) | Gelişmeli (2) | Yetersiz (0–1) |
|---|---|---|---|---|---|
| Doğruluk (tüm testler) | 35 | Tüm testler geçer | ≥ %85 | ≥ %60 | < %60 |
| Kenar durumlar | 15 | Problemdeki tüm sınır ve özel durumlar doğru | Biri eksik | İkisi eksik | Hiçbiri |
| Tasarım | 15 | Sorumluluklar ayrık, tekrar az | Küçük tekrarlar | Uzun, tekrarlı kod | Okunamaz tek blok |
| Okunabilirlik | 10 | Anlamlı adlar, tutarlı girinti, gerekli yorumlar | Küçük tutarsızlık | Belirsiz adlar | Okunması zor |
| Ünite konularının doğru kullanımı | 10 | Nesne her zaman geçerli durumda (doğrulama + istisna, hata durumunda değişiklik yok); `const` doğruluğu; üye nesneler başlatıcı listesinde; `static` yalnızca sınıf geneli bilgi için; `*this` ile zincirleme | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: Zaman Sınıfı (Kolay)

#### Problem
Deitel'in `Time` sınıfına benzeyen `Zaman` sınıfını yazın:

| Üye | Davranış |
|---|---|
| `explicit Zaman(int saat = 0, int dakika = 0, int saniye = 0)` | Herhangi bir değer geçersizse (`0–23`, `0–59`, `0–59` dışı) `std::invalid_argument` fırlatır. |
| `Zaman& setSaat(int)`, `setDakika(int)`, `setSaniye(int)` | Geçersizde `std::invalid_argument` fırlatır ve nesneyi **değiştirmez**; zincirleme için `*this` döndürür. |
| `getSaat`, `getDakika`, `getSaniye` (`const`) | İlgili alan. |
| `std::string evrensel() const` | `SS:DD:ss`, örn. `13:05:09`. |
| `std::string standart() const` | 12 saatlik, saat başında sıfır yok: `1:05:09 PM`; gece yarısı `12:00:00 AM`, öğlen `12:00:00 PM`. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Zaman z{9};` | `z.evrensel()` → `09:00:00` |
| `Zaman z; z.setSaat(18).setDakika(30).setSaniye(22);` | `18:30:22` |
| `Zaman{0, 0, 0}.standart()` | `12:00:00 AM` |
| `Zaman(24, 0, 0)` | `std::invalid_argument` |
| `Zaman z{10, 20, 30}; z.setDakika(75);` | istisna; `z` hâlâ `10:20:30` |

> İpucu: `std::to_string(x)` bir sayıyı metne çevirir. Doğrulama kodunu üç set fonksiyonunda ve yapıcıda tekrar yazmamak için `private` bir yardımcı fonksiyon yazın. Yapıcıda set fonksiyonlarını çağırmak da bir seçenektir.

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <stdexcept>
#include <string>

// Adım 6: Zaman sınıfını tamamlayın. Public arayüz (adlar, parametreler,
// varsayılan argümanlar, const işaretleri, dönüş türleri) değiştirilemez.
// Veri üyelerini private bölüme siz ekleyin. İsterseniz private yardımcı
// fonksiyonlar ekleyebilirsiniz.
class Zaman {
public:
    // Geçersiz bir değer varsa std::invalid_argument fırlatır.
    explicit Zaman(int saat = 0, int dakika = 0, int saniye = 0) {
        // TODO
    }

    // Her set fonksiyonu geçersiz değerde std::invalid_argument fırlatır ve
    // nesneyi DEĞİŞTİRMEZ. Zincirleme çağrı için *this döndürür.
    Zaman& setSaat(int saat) {
        return *this; // TODO
    }
    Zaman& setDakika(int dakika) {
        return *this; // TODO
    }
    Zaman& setSaniye(int saniye) {
        return *this; // TODO
    }

    int getSaat() const { return 0; }    // TODO
    int getDakika() const { return 0; }  // TODO
    int getSaniye() const { return 0; }  // TODO

    // "SS:DD:ss" 24 saatlik, örn. "13:05:09"
    std::string evrensel() const {
        return ""; // TODO
    }

    // 12 saatlik, saat başında sıfır yok: "1:05:09 PM", "12:00:00 AM" (gece yarısı)
    std::string standart() const {
        return ""; // TODO
    }

private:
    // TODO: veri üyeleri
};
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <stdexcept>

TEST_SUITE("Adim 6 - Temel: Zaman sinifi") {
    TEST_CASE("Varsayilan argumanlar") {
        const Zaman z0;
        CHECK(z0.evrensel() == "00:00:00");
        const Zaman z1{9};
        CHECK(z1.evrensel() == "09:00:00");
        const Zaman z2{9, 5};
        CHECK(z2.evrensel() == "09:05:00");
    }
    TEST_CASE("evrensel ve standart") {
        const Zaman z{13, 5, 9};
        CHECK(z.evrensel() == "13:05:09");
        CHECK(z.standart() == "1:05:09 PM");
        CHECK(z.getSaat() == 13);
        CHECK(z.getDakika() == 5);
        CHECK(z.getSaniye() == 9);
    }
    TEST_CASE("Zincirleme set cagrilari") {
        Zaman z;
        z.setSaat(18).setDakika(30).setSaniye(22);
        CHECK(z.evrensel() == "18:30:22");
    }
    TEST_CASE("Gecersiz yapici istisna firlatir") {
        CHECK_THROWS_AS(Zaman(24, 0, 0), std::invalid_argument);
        CHECK_THROWS_AS(Zaman(0, 60, 0), std::invalid_argument);
        CHECK_THROWS_AS(Zaman(0, 0, -1), std::invalid_argument);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gece yarisi ve oglen") {
        CHECK(Zaman{0, 0, 0}.standart() == "12:00:00 AM");
        CHECK(Zaman{12, 0, 0}.standart() == "12:00:00 PM");
        CHECK(Zaman{11, 59, 59}.standart() == "11:59:59 AM");
        CHECK(Zaman{23, 59, 59}.standart() == "11:59:59 PM");
    }
    TEST_CASE("Sinir: gecersiz set nesneyi degistirmez") {
        Zaman z{10, 20, 30};
        CHECK_THROWS_AS(z.setSaat(-1), std::invalid_argument);
        CHECK_THROWS_AS(z.setDakika(75), std::invalid_argument);
        CHECK_THROWS_AS(z.setSaniye(60), std::invalid_argument);
        CHECK(z.evrensel() == "10:20:30");
    }
    TEST_CASE("Sinir: zincirin ortasinda hata, oncesi uygulanmis olur") {
        Zaman z;
        CHECK_THROWS_AS(z.setSaat(5).setDakika(99).setSaniye(1), std::invalid_argument);
        CHECK(z.evrensel() == "05:00:00");
    }
    TEST_CASE("Sinir: sinir degerleri gecerli") {
        CHECK_NOTHROW(Zaman(23, 59, 59));
        Zaman z;
        CHECK_NOTHROW(z.setSaat(0).setDakika(59).setSaniye(0));
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <stdexcept>
#include <string>

class Zaman {
public:
    explicit Zaman(int saat = 0, int dakika = 0, int saniye = 0) {
        // Önce hepsini doğrula, sonra ata: biri geçersizse nesne hiç oluşmaz.
        dogrula(saat, 23, "saat");
        dogrula(dakika, 59, "dakika");
        dogrula(saniye, 59, "saniye");
        this->saat = saat;            // parametre veri üyesini gizlediği için this->
        this->dakika = dakika;
        this->saniye = saniye;
    }

    Zaman& setSaat(int s) {
        dogrula(s, 23, "saat");
        saat = s;
        return *this;
    }
    Zaman& setDakika(int d) {
        dogrula(d, 59, "dakika");
        dakika = d;
        return *this;
    }
    Zaman& setSaniye(int s) {
        dogrula(s, 59, "saniye");
        saniye = s;
        return *this;
    }

    int getSaat() const { return saat; }
    int getDakika() const { return dakika; }
    int getSaniye() const { return saniye; }

    std::string evrensel() const {
        return ikiBasamak(saat) + ":" + ikiBasamak(dakika) + ":" + ikiBasamak(saniye);
    }

    std::string standart() const {
        const int s12{(saat == 0 || saat == 12) ? 12 : saat % 12};
        return std::to_string(s12) + ":" + ikiBasamak(dakika) + ":" + ikiBasamak(saniye) +
               (saat < 12 ? " AM" : " PM");
    }

private:
    int saat{0};
    int dakika{0};
    int saniye{0};

    // Yardımcı (utility) fonksiyonlar: yalnızca sınıfın içinden kullanılır.
    static void dogrula(int deger, int enBuyuk, const std::string& ad) {
        if (deger < 0 || deger > enBuyuk) {
            throw std::invalid_argument{ad + " 0-" + std::to_string(enBuyuk) + " araliginda olmali"};
        }
    }
    static std::string ikiBasamak(int x) {
        return (x < 10 ? "0" : "") + std::to_string(x);
    }
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`z.setSaat(5).setDakika(99)` çağrısında istisna fırlatıldığında saat neden 5 kalıyor?" ve "Doğrulama kodunu nerede tuttun, neden?"
2. Değişiklik: `void ilerlet(int saniye)` ekle (Deitel'deki `tick` gibi): saati verilen saniye kadar ileri alsın, gece yarısında başa sarsın. Ünite 3'teki `Saat` sınıfı çözümünü hatırla: hangi iç temsil bu işi kolaylaştırır?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Tekrar | Her set fonksiyonunda ayrı `if` + `throw` metni | Tek bir `private static void dogrula(int, int, const std::string&)` | Bir yerde düzeltilir |
| Yapıcıda kısmi atama | Yapıcıda sırayla `setSaat`, `setDakika`… (biri fırlatırsa öncekiler atanmış olur, ama nesne zaten oluşmaz) | Kabul edilebilir; ya da önce hepsini doğrulayıp sonra atamak | Niyet daha açık |
| Biçimlendirme | Üç ayrı `if (x < 10)` | Yardımcı `ikiBasamak(int)` | Okunur |
| 12 saat dönüşümü | Çok dallı `if` | `(saat == 0 \|\| saat == 12) ? 12 : saat % 12` | Kısa ve doğru |
| İstisna metni | Boş veya genel metin | Hangi alanın, hangi aralıkta olması gerektiğini söyleyen metin | Hata ayıklama kolaylaşır |

</details>

---

### Adım 7: Tarih ve Calisan: Bileşim (Orta)

#### Problem
İki sınıf yazın. `Calisan`, iki `Tarih` nesnesini **üye olarak içerir** (bileşim).

**Tarih**

| Üye | Davranış |
|---|---|
| `Tarih(int gun, int ay, int yil)` | Yıl `1–9999`, ay `1–12`, gün o ayın gün sayısına göre (Şubat artık yılda 29). Geçersizde `std::invalid_argument`. Varsayılan yapıcı **yoktur**. |
| `getGun`, `getAy`, `getYil` (`const`) | İlgili alan. |
| `std::string yaz() const` | `GG.AA.YYYY`, örn. `05.03.2024`, `01.01.0001`. |
| `bool oncedirMi(const Tarih& diger) const` | Bu tarih diğerinden kesinlikle önceyse `true`. |
| `static bool artikYil(int yil)` | 4'e bölünüp 100'e bölünmeyen veya 400'e bölünen yıllar. |

**Calisan**

| Üye | Davranış |
|---|---|
| `Calisan(const std::string& ad, const Tarih& dogum, const Tarih& iseGiris)` | Ad boşsa veya işe giriş tarihi doğumdan **önceyse** `std::invalid_argument`. |
| `std::string getAd() const` | Ad. |
| `int yas(const Tarih& bugun) const` | Verilen tarihteki tam yaş (doğum günü o yıl henüz gelmediyse bir eksik). `bugun` doğumdan önceyse 0. |
| `std::string bilgi() const` | `Ad: Ayse, Dogum: 05.03.1990, Ise giris: 01.09.2015` |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `Tarih(29, 2, 2023)` | `std::invalid_argument` (2023 artık yıl değil) |
| `Tarih::artikYil(1900)` / `artikYil(2000)` | `false` / `true` |
| `Calisan c{"Can", Tarih{15, 6, 2000}, Tarih{15, 6, 2000}}; c.yas(Tarih{14, 6, 2020})` | `19` |
| `Calisan("Ali", Tarih{1, 1, 1990}, Tarih{31, 12, 1989})` | `std::invalid_argument` |

> İpucu: `Tarih`'in varsayılan yapıcısı olmadığı için `Calisan`'ın `Tarih` üyeleri **mutlaka** üye başlatıcı listesinde başlatılmalıdır (iskelette hazır). Ayın gün sayısı için `switch` ve `artikYil`'ı kullanan bir yardımcı fonksiyon yazın.

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <stdexcept>
#include <string>

// Adım 7: Bileşim (composition). Tarih ve Calisan sınıflarını tamamlayın.
// Public arayüz değiştirilemez; veri üyelerini ve private yardımcıları siz ekleyin.

class Tarih {
public:
    // Geçersiz tarihte std::invalid_argument fırlatır.
    // Yıl 1-9999, ay 1-12, gün o ayın gün sayısına göre (artık yıllar dahil).
    Tarih(int gun, int ay, int yil) {
        // TODO
    }

    int getGun() const { return 0; }  // TODO
    int getAy() const { return 0; }   // TODO
    int getYil() const { return 0; }  // TODO

    // "GG.AA.YYYY", örn. "05.03.2024"
    std::string yaz() const {
        return ""; // TODO
    }

    // Bu tarih diğerinden kesinlikle önceyse true.
    bool oncedirMi(const Tarih& diger) const {
        return false; // TODO
    }

    // Artık yıl: 4'e bölünüp 100'e bölünmeyen veya 400'e bölünen.
    static bool artikYil(int yil) {
        return false; // TODO
    }

private:
    // TODO
};

class Calisan {
public:
    // Ad boşsa veya işe giriş tarihi doğum tarihinden önceyse
    // std::invalid_argument fırlatır. Tarih nesneleri ÜYE BAŞLATICI LİSTESİNDE başlatılmalı.
    Calisan(const std::string& ad, const Tarih& dogum, const Tarih& iseGiris) 
        : dogum{dogum}, iseGiris{iseGiris} {   // Tarih'in varsayılan yapıcısı yok!
        // TODO
    }

    std::string getAd() const { return ""; }  // TODO

    // verilen tarihteki tam yaş (doğum günü gelmemişse bir eksik). bugun doğumdan önceyse 0.
    int yas(const Tarih& bugun) const {
        return 0; // TODO
    }

    // "Ad: Ayse, Dogum: 05.03.1990, Ise giris: 01.09.2015"
    std::string bilgi() const {
        return ""; // TODO
    }

private:
    std::string ad;
    Tarih dogum;      // bileşim: Calisan "bir Tarih'e sahiptir"
    Tarih iseGiris;
};
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <stdexcept>

TEST_SUITE("Adim 7 - Temel: Tarih ve Calisan (bilesim)") {
    TEST_CASE("Tarih: yaz ve get") {
        const Tarih t{5, 3, 2024};
        CHECK(t.yaz() == "05.03.2024");
        CHECK(t.getGun() == 5);
        CHECK(t.getAy() == 3);
        CHECK(t.getYil() == 2024);
    }
    TEST_CASE("Tarih: oncedirMi") {
        CHECK(Tarih{1, 1, 2020}.oncedirMi(Tarih{2, 1, 2020}));
        CHECK(Tarih{31, 12, 2019}.oncedirMi(Tarih{1, 1, 2020}));
        CHECK_FALSE(Tarih{1, 2, 2020}.oncedirMi(Tarih{31, 1, 2020}));
    }
    TEST_CASE("Tarih: gecersiz tarihler") {
        CHECK_THROWS_AS(Tarih(31, 4, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(1, 13, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(0, 1, 2023), std::invalid_argument);
    }
    TEST_CASE("Calisan: bilgi ve yas") {
        const Calisan c{"Ayse", Tarih{5, 3, 1990}, Tarih{1, 9, 2015}};
        CHECK(c.getAd() == "Ayse");
        CHECK(c.bilgi() == "Ad: Ayse, Dogum: 05.03.1990, Ise giris: 01.09.2015");
        CHECK(c.yas(Tarih{11, 12, 2026}) == 36);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: artik yil kurallari") {
        CHECK(Tarih::artikYil(2024));
        CHECK_FALSE(Tarih::artikYil(2023));
        CHECK_FALSE(Tarih::artikYil(1900));
        CHECK(Tarih::artikYil(2000));
    }
    TEST_CASE("Sinir: 29 Subat") {
        CHECK_NOTHROW(Tarih(29, 2, 2024));
        CHECK_NOTHROW(Tarih(29, 2, 2000));
        CHECK_THROWS_AS(Tarih(29, 2, 2023), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(29, 2, 1900), std::invalid_argument);
    }
    TEST_CASE("Sinir: yil sinirlari ve yaz bicimi") {
        CHECK(Tarih{1, 1, 1}.yaz() == "01.01.0001");
        CHECK_NOTHROW(Tarih(31, 12, 9999));
        CHECK_THROWS_AS(Tarih(1, 1, 0), std::invalid_argument);
        CHECK_THROWS_AS(Tarih(1, 1, 10000), std::invalid_argument);
    }
    TEST_CASE("Sinir: ayni tarih oncedir degildir") {
        CHECK_FALSE(Tarih{7, 7, 2007}.oncedirMi(Tarih{7, 7, 2007}));
    }
    TEST_CASE("Sinir: yas dogum gunu oncesi, gunu ve dogumdan once") {
        const Calisan c{"Can", Tarih{15, 6, 2000}, Tarih{15, 6, 2000}};
        CHECK(c.yas(Tarih{14, 6, 2020}) == 19);
        CHECK(c.yas(Tarih{15, 6, 2020}) == 20);
        CHECK(c.yas(Tarih{1, 1, 1999}) == 0);
    }
    TEST_CASE("Sinir: gecersiz calisan") {
        CHECK_THROWS_AS(Calisan("", Tarih{1, 1, 1990}, Tarih{1, 1, 2010}), std::invalid_argument);
        CHECK_THROWS_AS(Calisan("Ali", Tarih{1, 1, 1990}, Tarih{31, 12, 1989}), std::invalid_argument);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <stdexcept>
#include <string>

class Tarih {
public:
    Tarih(int gun, int ay, int yil) : gun{gun}, ay{ay}, yil{yil} {
        if (yil < 1 || yil > 9999) {
            throw std::invalid_argument{"yil 1-9999 olmali"};
        }
        if (ay < 1 || ay > 12) {
            throw std::invalid_argument{"ay 1-12 olmali"};
        }
        if (gun < 1 || gun > gunSayisi(ay, yil)) {
            throw std::invalid_argument{"gun gecersiz"};
        }
    }

    int getGun() const { return gun; }
    int getAy() const { return ay; }
    int getYil() const { return yil; }

    std::string yaz() const {
        return iki(gun) + "." + iki(ay) + "." + dort(yil);
    }

    bool oncedirMi(const Tarih& diger) const {
        if (yil != diger.yil) { return yil < diger.yil; }   // aynı sınıf: diger'in private üyelerine erişilebilir
        if (ay != diger.ay) { return ay < diger.ay; }
        return gun < diger.gun;
    }

    static bool artikYil(int y) {
        return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
    }

private:
    int gun;
    int ay;
    int yil;

    static int gunSayisi(int a, int y) {
        switch (a) {
            case 2:
                return artikYil(y) ? 29 : 28;
            case 4: case 6: case 9: case 11:
                return 30;
            default:
                return 31;
        }
    }
    static std::string iki(int x) { return (x < 10 ? "0" : "") + std::to_string(x); }
    static std::string dort(int x) {
        std::string s{std::to_string(x)};
        while (s.size() < 4) { s = "0" + s; }
        return s;
    }
};

class Calisan {
public:
    Calisan(const std::string& ad, const Tarih& dogum, const Tarih& iseGiris)
        : ad{ad}, dogum{dogum}, iseGiris{iseGiris} {
        if (ad.empty()) {
            throw std::invalid_argument{"ad bos olamaz"};
        }
        if (iseGiris.oncedirMi(dogum)) {
            throw std::invalid_argument{"ise giris dogumdan once olamaz"};
        }
    }

    std::string getAd() const { return ad; }

    int yas(const Tarih& bugun) const {
        if (bugun.oncedirMi(dogum)) {
            return 0;
        }
        int y{bugun.getYil() - dogum.getYil()};
        // Bu yılki doğum günü henüz gelmediyse bir eksik
        if (bugun.getAy() < dogum.getAy() ||
            (bugun.getAy() == dogum.getAy() && bugun.getGun() < dogum.getGun())) {
            --y;
        }
        return y;
    }

    std::string bilgi() const {
        return "Ad: " + ad + ", Dogum: " + dogum.yaz() + ", Ise giris: " + iseGiris.yaz();
    }

private:
    std::string ad;
    Tarih dogum;
    Tarih iseGiris;
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`oncedirMi` içinde `diger.yil` gibi başka bir nesnenin `private` üyesine nasıl erişebildin?" ve "`Calisan` yapıcısında üye başlatıcı listesini kaldırıp atamayı gövdeye taşısaydın derleyici ne derdi?"
2. Değişiklik: `Tarih`'e `Tarih& sonrakiGun()` ekle: tarihi bir gün ilerletsin (ay ve yıl geçişleri, 28/29 Şubat dahil) ve `*this` döndürsün. `Tarih{31, 12, 2024}.sonrakiGun().yaz()` ne olmalı?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Ay gün sayıları | 12 dallı `if` | `switch` + `case 4: case 6: case 9: case 11:` veya `std::array<int, 13>` tablo | Kısa ve hatasız |
| Tarih karşılaştırma | `gun + ay * 31 + yil * 372` gibi formüller | Yıl → ay → gün sırasıyla karşılaştırma | Açık ve kesin |
| Doğrulamanın yeri | `Calisan`'da tarihleri yeniden doğrulamak | `Tarih` kendini doğrular; `Calisan` yalnızca kendi kuralını (sıra) denetler | Bileşimin faydası |
| `yas` hesabı | Gün farkını 365'e bölmek | Yıl farkı − (doğum günü gelmediyse 1) | Artık yıllardan etkilenmez |
| Kopyalama | `Tarih` parametrelerini değerle almak | `const Tarih&` | Gereksiz kopya yok |

</details>

---

### Adım 8: BankaHesabi: static, Yıkıcı, this (Zor, isteğe bağlı)

#### Problem
Tutarlar **kuruş** cinsinden `long long` tam sayıdır (`12550` = 125,50 TL). `BankaHesabi` sınıfını yazın:

| Üye | Davranış |
|---|---|
| `explicit BankaHesabi(const std::string& sahip)` | Her yeni hesaba sırayla numara verir: ilk hesap **1001**, sonra 1002… Numaralar tekrar kullanılmaz. Sahip boşsa `std::invalid_argument` ve bu durumda **ne numara harcanır ne sayaç artar**. |
| `~BankaHesabi()` | Aktif hesap sayısını azaltır. |
| Kopya yapıcı / kopya atama | `= delete` (iskelette hazır). |
| `getNo`, `getSahip`, `getBakiye` (`const`) | İlgili alan. Numara bir `const` veri üyesi olmalıdır. |
| `BankaHesabi& yatir(long long kurus)` | `kurus <= 0` → `std::invalid_argument`. Zincirleme için `*this`. |
| `BankaHesabi& cek(long long kurus)` | `kurus <= 0` → `std::invalid_argument`; bakiyeden büyükse `std::runtime_error`. Hatada bakiye değişmez. |
| `void aktar(BankaHesabi& hedef, long long kurus)` | Bu hesaptan hedefe aktarır. `hedef` bu hesabın kendisiyse `std::invalid_argument`. Hatada **iki hesap da** değişmez. |
| `void faizEkle()` | Bakiyeye `bakiye * faizBinde / 1000` ekler (tam sayı bölmesi). |
| `static int getAktifHesapSayisi()` | Şu an var olan hesap sayısı. |
| `static int getFaizBinde()` / `static void setFaizBinde(int)` | Tüm hesaplar için ortak faiz oranı (binde). `0–1000` dışında `std::invalid_argument`. Başlangıç 0. |

#### Örnekler

| Kod | Sonuç |
|---|---|
| `BankaHesabi a{"Ali"}; BankaHesabi b{"Ayse"};` (programdaki ilk hesaplar) | `a.getNo()` 1001, `b.getNo()` 1002 |
| `h.yatir(10000).yatir(2550).cek(550);` | bakiye `12000` |
| `{ BankaHesabi x{"X"}; }` sonrası | aktif hesap sayısı eski değerine döner |
| `BankaHesabi::setFaizBinde(50); a.faizEkle();` (bakiye 10000) | bakiye `10500` |
| `a.aktar(a, 50)` | `std::invalid_argument` |

> İpucu: `static` veri üyelerini sınıf içinde `inline static int sonrakiNo{1001};` biçiminde tanımlayabilirsiniz. Numarayı `const int no;` olarak tutun ve başlatıcı listesinde `sonrakiNo`'dan alın; ama `sonrakiNo`'yu ve aktif sayacı yalnızca doğrulama **geçtikten sonra** artırın. `aktar`'da önce `cek`'i çağırın: hata varsa orada fırlatır ve hiçbir şey değişmez.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <stdexcept>
#include <string>

// Adım 8: static üyeler, const üyeler, this ve yıkıcı. Public arayüz değiştirilemez.
// Tutarlar kuruş cinsinden tam sayıdır (long long): 12550 = 125,50 TL.
class BankaHesabi {
public:
    // Her yeni hesaba sırayla numara verilir: ilk hesap 1001, sonraki 1002, ...
    // (Numaralar hesap silinse de tekrar kullanılmaz.) Sahip boşsa std::invalid_argument.
    explicit BankaHesabi(const std::string& sahip) {
        // TODO
    }

    // Yıkıcı: aktif hesap sayısını azaltır.
    ~BankaHesabi() {
        // TODO
    }

    // Hesaplar kopyalanamaz (numaralar tekil olmalı).
    BankaHesabi(const BankaHesabi&) = delete;
    BankaHesabi& operator=(const BankaHesabi&) = delete;

    int getNo() const { return 0; }                  // TODO
    std::string getSahip() const { return ""; }      // TODO
    long long getBakiye() const { return 0; }        // TODO

    // kurus <= 0 ise std::invalid_argument. Zincirleme için *this döndürür.
    BankaHesabi& yatir(long long kurus) {
        return *this; // TODO
    }

    // kurus <= 0 ise std::invalid_argument; bakiyeden büyükse std::runtime_error.
    // Hata durumunda bakiye değişmez.
    BankaHesabi& cek(long long kurus) {
        return *this; // TODO
    }

    // Bu hesaptan hedef hesaba aktarır. hedef bu hesabın kendisiyse std::invalid_argument.
    // Kurallar cek ile aynıdır; hata durumunda iki hesap da değişmez.
    void aktar(BankaHesabi& hedef, long long kurus) {
        // TODO
    }

    // Bakiyeye (bakiye * faizBinde / 1000) kuruş ekler (tam sayı bölmesi, aşağı yuvarlama).
    void faizEkle() {
        // TODO
    }

    // ----- Sınıfın tüm nesneleri için ortak (static) -----
    static int getAktifHesapSayisi() { return 0; }   // TODO
    static int getFaizBinde() { return 0; }          // TODO
    // 0-1000 dışında std::invalid_argument; varsayılan oran 0.
    static void setFaizBinde(int binde) {
        // TODO
    }

private:
    // TODO: static ve static olmayan veri üyeleri.
    // İpucu: static veri üyelerini sınıf içinde "inline static int x{0};" biçiminde tanımlayabilirsiniz.
};
```

#### Testler (`kod/tests8.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <stdexcept>

// Not: Bu dosyadaki testler SIRAYLA çalışır ve static sayaçlar testler arasında
// paylaşılır. Bu yüzden testler sayılardaki FARKLARI kontrol eder.

TEST_SUITE("Adim 8 - Temel: BankaHesabi") {
    TEST_CASE("Numaralar 1001'den baslar ve artar") {
        const BankaHesabi a{"Ali"};
        const BankaHesabi b{"Ayse"};
        CHECK(a.getNo() == 1001);
        CHECK(b.getNo() == 1002);
        CHECK(a.getSahip() == "Ali");
        CHECK(a.getBakiye() == 0);
    }
    TEST_CASE("Aktif hesap sayisi: yapici artirir, yikici azaltir") {
        const int once{BankaHesabi::getAktifHesapSayisi()};
        {
            BankaHesabi x{"X"};
            BankaHesabi y{"Y"};
            CHECK(BankaHesabi::getAktifHesapSayisi() == once + 2);
        }   // x ve y burada yok olur
        CHECK(BankaHesabi::getAktifHesapSayisi() == once);
    }
    TEST_CASE("Zincirleme yatir / cek") {
        BankaHesabi h{"Can"};
        h.yatir(10000).yatir(2550).cek(550);
        CHECK(h.getBakiye() == 12000);
    }
    TEST_CASE("Aktarim") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(5000);
        a.aktar(b, 1500);
        CHECK(a.getBakiye() == 3500);
        CHECK(b.getBakiye() == 1500);
    }
    TEST_CASE("Faiz: tum hesaplar icin ortak oran") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(10000);
        b.yatir(2000);
        BankaHesabi::setFaizBinde(50);      // %5
        a.faizEkle();
        b.faizEkle();
        CHECK(a.getBakiye() == 10500);
        CHECK(b.getBakiye() == 2100);
        BankaHesabi::setFaizBinde(0);
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: gecersiz tutarlar, bakiye degismez") {
        BankaHesabi h{"D"};
        h.yatir(1000);
        CHECK_THROWS_AS(h.yatir(0), std::invalid_argument);
        CHECK_THROWS_AS(h.yatir(-5), std::invalid_argument);
        CHECK_THROWS_AS(h.cek(0), std::invalid_argument);
        CHECK_THROWS_AS(h.cek(1001), std::runtime_error);
        CHECK(h.getBakiye() == 1000);
        CHECK_NOTHROW(h.cek(1000));
        CHECK(h.getBakiye() == 0);
    }
    TEST_CASE("Sinir: basarisiz aktarimda iki hesap da degismez") {
        BankaHesabi a{"A"};
        BankaHesabi b{"B"};
        a.yatir(100);
        CHECK_THROWS_AS(a.aktar(b, 101), std::runtime_error);
        CHECK_THROWS_AS(a.aktar(b, -1), std::invalid_argument);
        CHECK(a.getBakiye() == 100);
        CHECK(b.getBakiye() == 0);
    }
    TEST_CASE("Sinir: kendine aktarim") {
        BankaHesabi a{"A"};
        a.yatir(100);
        CHECK_THROWS_AS(a.aktar(a, 50), std::invalid_argument);
        CHECK(a.getBakiye() == 100);
    }
    TEST_CASE("Sinir: bos sahip numara ve sayaci tuketmez") {
        const int onceSayi{BankaHesabi::getAktifHesapSayisi()};
        int sonrakiBeklenen{0};
        {
            const BankaHesabi once{"Once"};
            sonrakiBeklenen = once.getNo() + 1;
        }
        CHECK_THROWS_AS(BankaHesabi(""), std::invalid_argument);
        CHECK(BankaHesabi::getAktifHesapSayisi() == onceSayi);
        const BankaHesabi sonra{"Sonra"};
        CHECK(sonra.getNo() == sonrakiBeklenen);
    }
    TEST_CASE("Sinir: faiz orani sinirlari ve asagi yuvarlama") {
        CHECK_THROWS_AS(BankaHesabi::setFaizBinde(-1), std::invalid_argument);
        CHECK_THROWS_AS(BankaHesabi::setFaizBinde(1001), std::invalid_argument);
        CHECK(BankaHesabi::getFaizBinde() == 0);
        BankaHesabi h{"F"};
        h.yatir(999);
        BankaHesabi::setFaizBinde(1);       // binde 1: 999 * 1 / 1000 = 0
        h.faizEkle();
        CHECK(h.getBakiye() == 999);
        BankaHesabi::setFaizBinde(1000);    // %100
        h.faizEkle();
        CHECK(h.getBakiye() == 1998);
        BankaHesabi::setFaizBinde(0);
    }
    TEST_CASE("Sinir: buyuk bakiye (long long)") {
        BankaHesabi h{"Zengin"};
        h.yatir(5000000000LL);              // 50 milyon TL, int'e sigmaz
        CHECK(h.getBakiye() == 5000000000LL);
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <stdexcept>
#include <string>

class BankaHesabi {
public:
    explicit BankaHesabi(const std::string& sahip)
        : no{sonrakiNo}, sahip{sahip} {
        if (sahip.empty()) {
            throw std::invalid_argument{"sahip bos olamaz"};   // yapıcı tamamlanmaz: sayaçlar değişmez
        }
        ++sonrakiNo;
        ++aktifHesapSayisi;
    }

    ~BankaHesabi() {
        --aktifHesapSayisi;
    }

    BankaHesabi(const BankaHesabi&) = delete;
    BankaHesabi& operator=(const BankaHesabi&) = delete;

    int getNo() const { return no; }
    std::string getSahip() const { return sahip; }
    long long getBakiye() const { return bakiye; }

    BankaHesabi& yatir(long long kurus) {
        if (kurus <= 0) {
            throw std::invalid_argument{"tutar pozitif olmali"};
        }
        bakiye += kurus;
        return *this;
    }

    BankaHesabi& cek(long long kurus) {
        if (kurus <= 0) {
            throw std::invalid_argument{"tutar pozitif olmali"};
        }
        if (kurus > bakiye) {
            throw std::runtime_error{"yetersiz bakiye"};
        }
        bakiye -= kurus;
        return *this;
    }

    void aktar(BankaHesabi& hedef, long long kurus) {
        if (&hedef == this) {                 // this: bu nesnenin adresi
            throw std::invalid_argument{"ayni hesaba aktarim"};
        }
        cek(kurus);                           // hata varsa burada fırlatır, hiçbir şey değişmez
        hedef.yatir(kurus);                   // kurus > 0 olduğu kesin: fırlatmaz
    }

    void faizEkle() {
        bakiye += bakiye * faizBinde / 1000;
    }

    static int getAktifHesapSayisi() { return aktifHesapSayisi; }
    static int getFaizBinde() { return faizBinde; }
    static void setFaizBinde(int binde) {
        if (binde < 0 || binde > 1000) {
            throw std::invalid_argument{"faiz 0-1000 binde olmali"};
        }
        faizBinde = binde;
    }

private:
    const int no;                 // const veri üyesi: yalnızca başlatıcı listesinde atanır
    std::string sahip;
    long long bakiye{0};

    inline static int sonrakiNo{1001};
    inline static int aktifHesapSayisi{0};
    inline static int faizBinde{0};
};
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Boş sahipli yapıcı fırlattığında yıkıcı çalışır mı? Sayacın bozulmaması bunu nasıl etkiliyor?" ve "Kopyalama `= delete` olmasaydı `BankaHesabi k{a};` aktif sayacı nasıl bozardı?"
2. Değişiklik: Hesaba bir işlem geçmişi ekle: `std::vector<std::string> gecmis() const` her başarılı işlemi (`"yatir 2550"`, `"cek 550"`, `"aktar 1500 -> 1002"`) sırayla döndürsün. Hangi fonksiyonlara satır ekledin? Başarısız işlemler neden geçmişe girmemeli?

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Para türü | `double bakiye` | Kuruş cinsinden `long long` | Kesirli sayı yuvarlama hataları yok |
| Numara | Yapıcıda `no = sonrakiNo++;` (`const` değil) | `const int no` + başlatıcı listesi | Numara değiştirilemez |
| Sayaç güncelleme | Doğrulamadan önce `++sonrakiNo` | Doğrulamadan sonra | Başarısız oluşturma numara harcamaz |
| Aktarım | Önce hedefe yatırıp sonra çekmek | Önce `cek` (fırlatabilir), sonra `yatir` | Hata durumunda tutarsızlık olmaz |
| Kendine aktarım | Kontrol yok (bakiye değişmez ama kayıt karışır) | `if (&hedef == this)` | `this`'in doğal kullanımı |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 Zaman sınıfı (istisna, zincirleme) | /3 | /8 test | Rubrik /100 | |
| 7 Tarih ve Calisan (bileşim) | /3 | /10 test | Rubrik /100 | |
| 8 BankaHesabi (static, yıkıcı, this) (isteğe bağlı) | /3 | /11 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Yapıcı, nesneyi geçerli bir durumda kurmalıdır; geçersiz argümanda istisna fırlatmak, yarım kurulmuş bir nesne oluşmasını engeller. Set fonksiyonları hata durumunda nesneyi değiştirmemelidir.
2. Yıkıcılar yapıcıların ters sırasıyla çağrılır: aynı kapsamdaki yerel nesnelerde son oluşan ilk yok olur; bileşimde önce sahibin yıkıcısı, sonra üyelerinki çalışır.
3. `const` veri üyeleri ve varsayılan yapıcısı olmayan üye nesneler yalnızca üye başlatıcı listesinde başlatılabilir. Üyeler, listedeki sıraya değil sınıfta bildirildikleri sıraya göre başlatılır.
4. `this`, üye fonksiyonun çağrıldığı nesnenin adresidir; `*this` döndüren set fonksiyonları zincirlenebilir. Zincir için dönüş türü referans (`Sinif&`) olmalıdır.
5. `static` veri üyesi tüm nesnelerce paylaşılır; `static` üye fonksiyonun `this`'i yoktur ve nesne olmadan `Sinif::f()` ile çağrılır.

### 9.3 Öz değerlendirme (öğrenci doldurur)

| Soru | Cevap |
|---|---|
| En iyi anladığım konu: | |
| En çok zorlandığım konu ve nedeni: | |
| Kod yazarken en çok yaptığım hata türü: | |
| Bir dahaki ünitede farklı yapacağım şey: | |
| Hâkimiyetim (1–5): | |

### 9.4 Tur sonunda yeniden sorulanlar

| Adım | İlk cevapta yanlış / pas | Tekrarda doğru | Hâlâ zorlanılan |
|---|---|---|---|
| 2 |  |  |  |
| 5 |  |  |  |

"Hâlâ zorlanılan" sorular Gelişim Raporu'na ve sonraki ünitenin aralıklı tekrar sorularına aktarılır.

### 9.5 Sonraki üniteye aktarılacaklar
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: Yapıcıda doğrulama ve istisna (H3, H4), `const` doğruluğu (H7, H8), üye nesneleri başlatıcı listesinde başlatma (H10), zincirleme için referans döndürme (H12), `static` üye fonksiyonda `this` olmaması (H14). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 9 alıştırmaları 9.5–9.12 (Complex, Rational, Time'a tick ekleme, Date'e nextDay ekleme, Rectangle) ve 9.15–9.20 (TicTacToe, DateAndTime, SavingsAccount'ta static faiz). Numaralar 10. baskıya göredir.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 9 / |
| Toplam süre | (hedef ≈ 4,1 saat) |
| Genel durum | ✅ Bağımsız tamamladım / 🤝 Bazı adımlar destekli |
| Soru adımları | Adım 2: % → % ( tur); Adım 5: % → % ( tur) |
| Kod görevleri | Adım 6: teslim, /100; Adım 7: teslim, /100; Adım 8: |
| Güçlü olduğum kavramlar | |
| Zayıf kavramlar (Ö) | |
| Tekrar ettiğim hatalar (H) | |
| Pas geçtiğim veya tekrarda da yapamadığım sorular | |
| Sonraki ünitede tekrar edilecekler | |
| Öğretmene veya arkadaşlarıma sormak istediklerim (isteğe bağlı) | |

## İlerleme Kaydı

> LLM her adım sonunda günceller; `durum` veya `ara ver` komutuyla gösterir.

```yaml
unite: 9
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/8", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/10", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/11", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

