---
unite_no: 1
unite_basligi: "Bilgisayarlara ve C++'a Giriş"
kaynak: "Deitel & Deitel, C++ How to Program, 10. baskı (2017), Bölüm 1: Introduction to Computers and C++ (tüm bölüm)"
cpp_standardi: "C++20"
onkosul_uniteler: []
gecis_esigi: 80
soru_turu_tekrar_hakki: 2
kod_tekrar_hakki: 2
adim8_zorunlu: false
test_cercevesi: doctest 2.4.11
kullanim: "Bireysel çalışma, LLM eğitmen eşliğinde"
kod_klasoru: "kod/"
surum: 2.0
---

# Ünite 1: Bilgisayarlara ve C++'a Giriş

> **Kaynak:** Deitel, *C++ How to Program*, 10. baskı, Bölüm 1 (tüm bölüm): *Introduction to Computers and C++*.
> **Önkoşul:** Yok. Bu ilk ünitedir.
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
1. Bir bilgisayarın mantıksal birimlerini ve veri hiyerarşisini açıklar.
2. Makine dili, assembly ve yüksek seviyeli diller arasındaki farkı ve derleyicinin rolünü anlatır.
3. Nesne, sınıf, kapsülleme ve kalıtım kavramlarını günlük örneklerle açıklar.
4. Bir C++ programını düzenleme, önişleme, derleme, bağlama, yükleme ve çalıştırma aşamalarından geçirir ve derleyici hata mesajlarını okur.

### 0.2 Süre planı

| Adım | İçerik | Hedef süre | Zorunlu mu? |
|---|---|---|---|
| 1 | Özet metni, bölüm bölüm + bölüm başına 3 kontrol sorusu | 40 dk | Evet |
| 2–3 | 20 kısa cevaplı soru + değerlendirme | 30 dk | Evet |
| 4 | Ön sınama + hata tablosu | 20 dk | Evet |
| 5 | 20 hata odaklı soru | 30 dk | Evet |
| 6 | Kolay: İlk program | 20 dk | Evet |
| 7 | Orta: Hatalı programı düzelt | 30 dk | Evet |
| 8 | Zor: Bellek birimleri tablosu | 40 dk | İsteğe bağlı |
| 9 | Özet ve öz değerlendirme | 15 dk | Evet |
| **Toplam** | | **≈ 3,1 saat** (Adım 8 hariç) | 2–3 ders oturumu |

### 0.3 Geçiş kuralları

| Adım | Geçiş koşulu | Tur / deneme sınırı | Sınır aşılınca |
|---|---|---|---|
| 1 | Puanlanmaz | Bölüm başına 3 kontrol sorusu | 2–3 hatada bölümü yeniden okuma önerilir |
| 2–3 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 4 |
| 5 | ≥ 16/20 | İlk tur + 2 tekrar turu | Destekli öğrenme, sonra Adım 6 |
| 6–8 | Tüm testler (temel + sınır durumları) + kodu açıklama | İlk teslim + 2 tekrar | Rehberli düzeltme, "destekli tamamlandı" |

### 0.4 Bu üniteye özel kapsam notu
Bölüm 1'de programlama öğretilmez. Bu yüzden kod görevleri **derleyici kurulumunu, derle-çalıştır-test et döngüsünü ve derleyici hata mesajlarını okumayı** öğretir. Görevlerde yalnızca `out << "metin\n";` biçiminde yazdırma kullanılır; bunun ayrıntıları Ünite 2'dedir. Bu ilk ünite olduğu için aralıklı tekrar soruları da bu üniteden gelir.

---

## Adım 1: Özet Metin

> Bölüm bölüm okunur. Her bölümden sonra `ilerle` yazın; LLM o bölümle ilgili 3 çoktan seçmeli soru sorar. 2 veya 3 hata yaparsanız bölümü yeniden okumanız önerilir. Bu sorular puanlanmaz.

### Ö1. Donanım: bilgisayarın mantıksal birimleri
Bir bilgisayar, görünüşü ne olursa olsun (telefon, dizüstü, sunucu) altı mantıksal birim gibi düşünülebilir:

| Birim | Görevi | Örnek |
|---|---|---|
| Giriş birimi | Dış dünyadan veri ve komut alır | Klavye, fare, dokunmatik ekran, mikrofon, kamera |
| Çıkış birimi | İşlenmiş bilgiyi dışarı verir | Ekran, yazıcı, hoparlör |
| Bellek birimi (ana bellek, RAM) | Çalışan programları ve verilerini **geçici** olarak tutar; elektrik kesilince silinir | 8 GB, 16 GB RAM |
| Aritmetik-mantık birimi (ALU) | Toplama, çarpma gibi hesapları ve karşılaştırmaları yapar | İşlemcinin bir parçası |
| Merkezi işlem birimi (CPU) | Diğer birimleri yönetir: neyin ne zaman okunacağını, hesaplanacağını, yazılacağını belirler | Çok çekirdekli işlemciler |
| İkincil depolama | Verileri **kalıcı** olarak, daha ucuz ama daha yavaş saklar | SSD, sabit disk, USB bellek |

**Moore Yasası:** Aynı maliyetle elde edilen işlem gücü ve bellek kapasitesi uzun yıllar boyunca yaklaşık her bir-iki yılda iki katına çıktı. Bu yüzden bugünkü telefonlar dünün süper bilgisayarlarından güçlüdür. **Çok çekirdekli** işlemciler aynı anda birden çok işi yürütebilir.

<details>
<summary>Ö1 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K1.1 | Elektrik kesildiğinde içeriği silinen birim hangisidir? | A) SSD<br>B) Ana bellek (RAM)<br>C) USB bellek<br>D) Sabit disk | B | RAM geçicidir (uçucu). A, C, D ikincil depolamadır ve kalıcıdır. |
| K1.2 | Hesaplama ve karşılaştırmaları yapan birim hangisidir? | A) Giriş birimi<br>B) Çıkış birimi<br>C) Aritmetik-mantık birimi<br>D) İkincil depolama | C | ALU hesap ve karşılaştırma yapar; CPU diğer birimleri yönetir. |
| K1.3 | Moore Yasası neyi anlatır? | A) Bilgisayarların her yıl yarı fiyata satılmasını<br>B) İşlem gücü ve kapasitenin yaklaşık bir-iki yılda bir iki katına çıkmasını<br>C) Programların her yıl iki kat yavaşlamasını<br>D) İnternet kullanıcılarının sayısını | B | Moore Yasası aynı maliyetle elde edilen işlem gücündeki hızlı artışı anlatır. |

</details>

### Ö2. Veri hiyerarşisi
Bilgisayardaki tüm veriler en sonunda 0 ve 1'lerden oluşur. Küçükten büyüğe:

| Düzey | Tanım | Örnek |
|---|---|---|
| Bit | En küçük veri birimi: 0 veya 1 | `1` |
| Karakter | Harf, rakam veya özel simge; bit desenleriyle temsil edilir | `A`, `7`, `$` |
| Alan | Anlamı olan karakter grubu | Ad: `Ayse` |
| Kayıt | İlişkili alanların toplamı | Bir öğrencinin numarası, adı, notu |
| Dosya | İlişkili kayıtlar grubu (genel olarak: herhangi bir veri topluluğu) | Sınıf listesi |
| Veritabanı | Kolay erişim ve sorgulama için düzenlenmiş veri topluluğu | Okulun öğrenci bilgi sistemi |

- **1 bayt = 8 bit.** Bellek ve disk boyutları bayt cinsinden ölçülür: 1 KB = 1024 bayt, 1 MB = 1024 KB, 1 GB = 1024 MB, 1 TB = 1024 GB. (Disk üreticileri çoğu zaman 1000'lik katları kullanır; bu yüzden "1 TB" diskte daha az görünür.)
- **Unicode**, dünyadaki tüm dillerin karakterlerini temsil eden standarttır; ASCII onun İngilizce karakterleri kapsayan küçük bir alt kümesidir.
- **Büyük veri (big data):** Üretilen veri miktarı çok hızlı büyür; bu verileri işlemek için güçlü donanım ve verimli programlar gerekir.

<details>
<summary>Ö2 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K2.1 | Veri hiyerarşisinde küçükten büyüğe doğru sıra hangisidir? | A) Bit, karakter, alan, kayıt, dosya<br>B) Karakter, bit, kayıt, alan, dosya<br>C) Bit, alan, karakter, dosya, kayıt<br>D) Dosya, kayıt, alan, karakter, bit | A | Bitler karakteri, karakterler alanı, alanlar kaydı, kayıtlar dosyayı oluşturur. D büyükten küçüğe sıradır. |
| K2.2 | 1 bayt kaç bittir? | A) 2<br>B) 4<br>C) 8<br>D) 1024 | C | 1 bayt = 8 bit. 1024, KB ile bayt arasındaki ilişkidir. |
| K2.3 | Bir öğrencinin numarası, adı ve notunun bir arada tutulması hangi düzeydir? | A) Alan<br>B) Kayıt<br>C) Dosya<br>D) Bit | B | İlişkili alanların toplamı kayıttır. Ad tek başına bir alandır. |

</details>

### Ö3. Programlama dilleri ve derleyici
| Dil türü | Özellik | Örnek |
|---|---|---|
| Makine dili | Bilgisayarın doğrudan çalıştırdığı 0-1 dizileri; işlemciye özgüdür | `10110000 01100001` |
| Assembly | Makine komutlarına İngilizce kısaltmalar verir; **assembler** ile makine diline çevrilir | `ADD R1, R2` |
| Yüksek seviyeli | Günlük dile ve matematiğe yakın; tek ifade birçok makine komutuna karşılık gelir | `toplam = a + b;` |

- **Derleyici (compiler)**, yüksek seviyeli programın tamamını makine diline çevirir. Program bir kez derlenir, sonra hızlıca çalışır. **Yorumlayıcı (interpreter)** ise programı satır satır çevirip hemen çalıştırır; daha yavaştır.
- **C**, işletim sistemleri yazmak için geliştirildi. **C++**, Bjarne Stroustrup tarafından C'nin üzerine sınıflar ve nesneler eklenerek geliştirildi. C++ hızlıdır; oyunlarda, işletim sistemlerinde, gömülü sistemlerde ve bilimsel hesaplamada yaygındır.
- C++ programları, **C++ Standart Kütüphanesi**'ndeki hazır parçaları (girdi/çıktı, matematik, veri yapıları) kullanarak yazılır. Var olanı yeniden yazmak yerine kullanmak hem zaman kazandırır hem hatayı azaltır.
- C++ standardı düzenli güncellenir: C++11, C++14, C++17, C++20 … Bu derste C++20 kullanılır.

<details>
<summary>Ö3 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K3.1 | Bilgisayarın **doğrudan** çalıştırabildiği dil hangisidir? | A) C++<br>B) Assembly<br>C) Makine dili<br>D) Python | C | İşlemci yalnızca makine dilini anlar. Assembly assembler ile, C++ derleyiciyle makine diline çevrilir. |
| K3.2 | Derleyici ile yorumlayıcı arasındaki temel fark nedir? | A) Derleyici programın tamamını önceden çevirir, yorumlayıcı satır satır çevirip çalıştırır<br>B) Yorumlayıcı daha hızlı çalışan program üretir<br>C) Derleyici yalnızca assembly çevirir<br>D) Hiçbir fark yoktur | A | Derlenmiş programlar genellikle daha hızlı çalışır; yorumlama çalışma sırasında çeviri yaptığı için yavaştır. |
| K3.3 | C++ hangi dilin üzerine geliştirilmiştir? | A) Java<br>B) C<br>C) Python<br>D) Assembly | B | Bjarne Stroustrup, C'ye sınıflar ve nesneler ekleyerek C++'ı geliştirdi. |

</details>

### Ö4. Nesne teknolojisi
Bir arabayı düşünün. Sürmek için motorun nasıl çalıştığını bilmeniz gerekmez; gaz pedalı bu ayrıntıları **gizler**.

| Kavram | Anlamı | Araba benzetmesi |
|---|---|---|
| Sınıf (class) | Nesnelerin planı | Arabanın mühendislik çizimleri |
| Nesne (object) | Sınıftan üretilmiş somut örnek (instance) | Çizimlerden üretilmiş gerçek bir araba |
| Üye fonksiyon | Nesnenin yaptığı iş | Hızlanma, fren |
| Veri üyesi (öznitelik) | Nesnenin taşıdığı bilgi | Renk, hız, depodaki yakıt |
| Mesaj (fonksiyon çağrısı) | Nesneden bir iş istemek | Gaz pedalına basmak |
| Kapsülleme ve bilgi gizleme | Veri ve işlemleri bir arada tutup iç ayrıntıları dışarıdan saklamak | Motorun kaputun altında olması |
| Kalıtım (inheritance) | Var olan sınıftan yeni bir sınıf türetip özellik eklemek | "Üstü açılır araba", "araba"nın tüm özelliklerini taşır |

**Yeniden kullanım:** İyi tasarlanmış sınıflar birçok programda tekrar kullanılır. **Nesne yönelimli analiz ve tasarım (OOAD)** problemi nesneler cinsinden düşünmektir; **UML** bu tasarımları çizmek için kullanılan grafik dildir.

<details>
<summary>Ö4 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K4.1 | Sınıf ile nesne arasındaki ilişki hangisidir? | A) Nesne plandır, sınıf ondan üretilen örnektir<br>B) Sınıf plandır, nesne ondan üretilen örnektir<br>C) İkisi aynı şeydir<br>D) Sınıf yalnızca fonksiyon içerir | B | Sınıf, çizim gibi bir plandır; nesne bu plandan üretilen somut örnektir. |
| K4.2 | Arabanın motor ayrıntılarını bilmeden gaz pedalıyla hızlanabilmemiz hangi kavrama örnektir? | A) Kalıtım<br>B) Bilgi gizleme (kapsülleme)<br>C) Derleme<br>D) Bağlama | B | Kapsülleme, iç ayrıntıları gizleyip yalnızca kullanılacak arayüzü sunar. |
| K4.3 | "Üstü açılır araba" sınıfının "araba" sınıfının tüm özelliklerini alıp yeni özellik eklemesi hangi kavramdır? | A) Kalıtım<br>B) Kapsülleme<br>C) Yorumlama<br>D) Mesaj | A | Var olan sınıftan yeni sınıf türetmek kalıtımdır. |

</details>

### Ö5. Tipik C++ geliştirme ortamı
Bir C++ programı altı aşamadan geçer:

| Aşama | Ne olur? | Kim yapar? |
|---|---|---|
| 1. Düzenleme (edit) | Kaynak kod yazılır, `.cpp` / `.h` dosyası olarak kaydedilir | Programcı, editör veya IDE |
| 2. Önişleme (preprocess) | `#include` gibi yönergeler işlenir | Önişlemci |
| 3. Derleme (compile) | Sözdizimi denetlenir, kod nesne koduna çevrilir | Derleyici |
| 4. Bağlama (link) | Nesne kodu kütüphane koduyla birleştirilip çalıştırılabilir dosya üretilir | Bağlayıcı (linker) |
| 5. Yükleme (load) | Program diskten belleğe alınır | Yükleyici (loader) |
| 6. Çalıştırma (execute) | CPU komutları birer birer işler | İşlemci |

- **Derleme hatası (sözdizimi hatası):** Dil kurallarına uyulmamıştır (ör. eksik `;`). Program oluşmaz. Derleyici dosya adı ve satır numarası verir; hata çoğu zaman bildirilen satırda ya da **bir önceki satırdadır**.
- **Bağlama hatası:** Kullanılan bir şeyin tanımı bulunamaz (ör. `main` yoksa).
- **Çalışma zamanı hatası:** Program derlenir ama çalışırken sorun çıkar. **Ölümcül** hata programı durdurur (ör. sıfıra bölme çoğu sistemde çökme); **ölümcül olmayan** hata program bitene kadar çalışır ama yanlış sonuç üretir (mantık hatası).
- Programlar `std::cin` ile girdi alır, `std::cout` ile çıktı verir; hata mesajları için `std::cerr` kullanılır.
- **IDE** (Visual Studio, Xcode, CLion, VS Code) bu aşamaları tek bir arayüzde toplar.

<details>
<summary>Ö5 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K5.1 | Altı aşamanın doğru sırası hangisidir? | A) Düzenleme, derleme, önişleme, bağlama, çalıştırma, yükleme<br>B) Düzenleme, önişleme, derleme, bağlama, yükleme, çalıştırma<br>C) Önişleme, düzenleme, derleme, yükleme, bağlama, çalıştırma<br>D) Derleme, düzenleme, bağlama, önişleme, yükleme, çalıştırma | B | Önişleme derlemeden önce, bağlama derlemeden sonra; yükleme çalıştırmadan önce gelir. |
| K5.2 | Nesne kodunu kütüphane koduyla birleştirip çalıştırılabilir dosya üreten nedir? | A) Önişlemci<br>B) Derleyici<br>C) Bağlayıcı<br>D) Yükleyici | C | Bağlayıcı (linker) parçaları birleştirir. Yükleyici programı belleğe alır. |
| K5.3 | Program sonuna kadar çalışıp yanlış sonuç üretiyorsa bu hangi hatadır? | A) Derleme hatası<br>B) Ölümcül çalışma zamanı hatası<br>C) Ölümcül olmayan çalışma zamanı (mantık) hatası<br>D) Bağlama hatası | C | Ölümcül hata programı durdurur; ölümcül olmayan hata çalışmayı bitirir ama sonuç yanlıştır. |

</details>

### Ö6. İşletim sistemleri, internet ve yazılım terimleri
- **İşletim sistemi**, donanımı yönetir ve programlara hizmet verir: Windows, macOS, Linux; mobilde Android ve iOS. Linux ve Android **açık kaynaklıdır**: kaynak kodu herkese açıktır, topluluk tarafından geliştirilir.
- **İnternet** bilgisayarları birbirine bağlayan küresel ağdır; **Web** ise bu ağ üzerinde çalışan, tarayıcıyla erişilen hizmettir. İkisi aynı şey değildir.
- **Bulut bilişim:** Yazılım ve veriler kendi bilgisayarınızda değil, internet üzerindeki sunucularda çalışır ve saklanır.
- Yazılım sürümleri genellikle **alfa** (erken, hatalı), **beta** (geniş test) ve **kararlı sürüm** aşamalarından geçer. **Çevik (agile)** yöntemler yazılımı küçük adımlarla ve sık geri bildirimle geliştirir.

<details>
<summary>Ö6 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K6.1 | Aşağıdakilerden hangisi açık kaynaklı bir işletim sistemidir? | A) Windows<br>B) Linux<br>C) macOS<br>D) iOS | B | Linux'un kaynak kodu herkese açıktır. Windows, macOS ve iOS kapalı kaynaklıdır. |
| K6.2 | İnternet ile Web arasındaki ilişki hangisidir? | A) Aynı şeydir<br>B) Web, internet üzerinde çalışan bir hizmettir<br>C) İnternet, Web'in bir parçasıdır<br>D) Web bir işletim sistemidir | B | İnternet küresel ağdır; Web onun üzerindeki, tarayıcıyla kullanılan hizmetlerden biridir. |
| K6.3 | Yazılımın geniş bir kullanıcı grubuyla test edildiği, henüz kararlı olmayan sürüm hangisidir? | A) Alfa<br>B) Beta<br>C) Kararlı sürüm<br>D) Kaynak kod | B | Alfa en erken ve en hatalı sürümdür; beta daha geniş testten geçen sürümdür. |

</details>

### Ö7. İlk programı çalıştırmak
Bu ders boyunca her görevi GitHub Codespaces'te (tarayıcıda açılan VS Code) derleyip çalıştıracaksınız; derleyici orada hazır kuruludur. En basit program (terminalde yazılacak komutlarla):

```cpp
#include <iostream>

int main() {
    std::cout << "Merhaba, C++!\n";
}
```

```bash
g++ -std=c++20 merhaba.cpp -o merhaba    # önişleme + derleme + bağlama
./merhaba                                # yükleme + çalıştırma
```

- Tek bir `g++` komutu önişleme, derleme ve bağlama aşamalarını birlikte yapar ve `merhaba` adlı çalıştırılabilir dosyayı üretir.
- Kodda bir hata varsa çıktı şuna benzer: `merhaba.cpp:4:30: error: expected ';' before '}' token`. Bu, **dosya:satır:sütun** biçimidir. İlk hatadan başlayarak düzeltin; sonraki hatalar çoğu zaman ilkinin sonucudur.
- `\n` ekranda yeni satıra geçmeyi sağlar. `std::cout << "metin"` yazdırma biçimini ve ayrıntılarını Ünite 2'de öğreneceksiniz.

<details>
<summary>Ö7 kontrol soruları (LLM için: öğrenci `ilerle` yazınca tek tek sor)</summary>

| # | Soru | Seçenekler | Doğru | Açıklama (yanlış cevapta söylenecek) |
|---|---|---|---|---|
| K7.1 | `g++ -std=c++20 merhaba.cpp -o merhaba` komutu ne yapar? | A) Programı çalıştırır<br>B) Kaynak kodu derleyip `merhaba` adlı çalıştırılabilir dosya üretir<br>C) `merhaba.cpp` dosyasını siler<br>D) Yalnızca önişleme yapar | B | Bu komut önişleme, derleme ve bağlamayı yapar. Çalıştırmak için ayrıca `./merhaba` gerekir. |
| K7.2 | `merhaba.cpp:4:30: error: …` mesajındaki `4` neyi gösterir? | A) Hata sayısını<br>B) Satır numarasını<br>C) Sütun numarasını<br>D) Derleyici sürümünü | B | Biçim dosya:satır:sütun'dur; 30 sütun numarasıdır. |
| K7.3 | Derleyici 5 hata bildirdi. En doğru yaklaşım hangisidir? | A) Son hatadan başlamak<br>B) İlk hatadan başlayıp düzeltip yeniden derlemek<br>C) Hepsini aynı anda tahmin ederek düzeltmek<br>D) Hataları yok sayıp çalıştırmak | B | Sonraki hatalar çoğu zaman ilk hatanın sonucudur; ilkini düzeltince birçoğu kaybolur. |

</details>

### Ö8. Akılda tutulacak 10 nokta
1. RAM geçicidir, ikincil depolama kalıcıdır.
2. ALU hesap yapar, CPU yönetir.
3. Bit → karakter → alan → kayıt → dosya → veritabanı.
4. 1 bayt = 8 bit; 1 KB = 1024 bayt.
5. İşlemci yalnızca makine dilini çalıştırır.
6. Derleyici programı bir kez çevirir; yorumlayıcı her çalıştırmada satır satır çevirir.
7. Sınıf plandır, nesne örnektir.
8. Kapsülleme ayrıntıyı gizler, kalıtım yeni sınıf türetir.
9. Düzenleme → önişleme → derleme → bağlama → yükleme → çalıştırma.
10. Derleyici hatalarını ilkinden başlayarak düzeltin; hata çoğu zaman bildirilen satırda veya bir öncekindedir.

### Ö9. Terimler sözlüğü

| Türkçe | İngilizce (Deitel) | Kısa tanım |
|---|---|---|
| Ana bellek | Primary memory (RAM) | Çalışan programların geçici olarak tutulduğu bellek |
| İkincil depolama | Secondary storage | Kalıcı, daha yavaş depolama (SSD, disk) |
| Aritmetik-mantık birimi | Arithmetic and logic unit (ALU) | Hesap ve karşılaştırma yapan birim |
| Merkezi işlem birimi | Central processing unit (CPU) | Diğer birimleri yöneten birim |
| Veri hiyerarşisi | Data hierarchy | Bitten veritabanına veri düzeyleri |
| Makine dili | Machine language | İşlemcinin doğrudan çalıştırdığı dil |
| Derleyici | Compiler | Yüksek seviyeli kodu makine diline çeviren program |
| Yorumlayıcı | Interpreter | Kodu satır satır çevirip çalıştıran program |
| Sınıf / nesne | Class / object | Plan / o plandan üretilmiş örnek |
| Kapsülleme | Encapsulation | Veri ve işlemleri birlikte tutup ayrıntıyı gizleme |
| Kalıtım | Inheritance | Var olan sınıftan yeni sınıf türetme |
| Bağlayıcı | Linker | Nesne kodunu kütüphanelerle birleştiren program |
| Yükleyici | Loader | Programı belleğe alan program |
| Sözdizimi hatası | Syntax error | Dil kurallarına uymayan kod; derleme hatası |
| Açık kaynak | Open source | Kaynak kodu herkese açık yazılım |

---

## Adım 2: Kısa Cevaplı Açık Uçlu Sorular (20 soru)

> Sorular LLM tarafından **tek tek** sorulur. Her cevabı 1–3 cümle olarak yazın. Bilmiyorsanız `pas` yazın. Yanlış, kısmen doğru veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.
> Bu ilk ünite olduğu için S18–S20 aralıklı tekrar soruları da bu üniteden, en temel kavramlardan gelir.

| # | Soru | Bölüm | Tür |
|---|---|---|---|
| S1 | Bilgisayarın altı mantıksal biriminden dördünü yazın. | Ö1 | Hatırlama |
| S2 | Veri hiyerarşisini küçükten büyüğe sıralayın. | Ö2 | Hatırlama |
| S3 | Assembly dilindeki programları makine diline çeviren programın adı nedir? | Ö3 | Hatırlama |
| S4 | Ana bellek ile ikincil depolama arasındaki iki farkı yazın. | Ö1 | Anlama |
| S5 | Bir sınıf ile o sınıftan üretilen nesne arasındaki ilişkiyi kendi örneğinizle açıklayın. | Ö4 | Anlama |
| S6 | Derleyici ile yorumlayıcı arasındaki farkı açıklayın. Hangisinin ürettiği program genellikle daha hızlı çalışır? | Ö3 | Anlama |
| S7 | Kapsülleme ve bilgi gizleme, bir sınıfı kullanan programcıya ne kazandırır? | Ö4 | Anlama |
| S8 | `merhaba.cpp:7:12: error: expected ';' before 'return'` mesajını okuyun. Hata hangi dosyada, hangi satırda ve büyük olasılıkla ne eksik? | Ö5, Ö7 | Kod izleme |
| S9 | Bir öğrencinin numarası `2025013`, adı `Ayse`, notu `85` olarak kayıtlıdır. Bunların her biri ve toplamı veri hiyerarşisinde hangi düzeye karşılık gelir? | Ö2 | Kod izleme |
| S10 | 2 GB kaç MB'tır? Kaç KB'tır? (1024'lük katları kullanın) | Ö2 | Kod izleme |
| S11 | `g++ -std=c++20 oyun.cpp -o oyun` komutundan sonra `./oyun` yazıldı. Altı aşamanın hangileri ilk komutla, hangileri ikinci komutla gerçekleşir? | Ö5, Ö7 | Kod izleme |
| S12 | Bir öğrenci "RAM'e kaydettim, bilgisayarı kapatsam da dosyam durur" diyor. Yanlışı nedir? | Ö1 | Hata bulma |
| S13 | Bir öğrenci "İnternet ile Web aynı şeydir" diyor. Bu ifadeyi düzeltin. | Ö6 | Hata bulma |
| S14 | Derleyici 6 hata bildirdi; öğrenci önce 6. hatayı düzeltmeye çalışıyor. Bu yaklaşım neden verimsizdir? | Ö5, Ö7 | Hata bulma |
| S15 | Bir okul uygulamasında "Öğrenci" sınıfının taşıyabileceği iki veri üyesi ve iki üye fonksiyon önerin. | Ö4 | Uygulama |
| S16 | "Öğretmen" ve "Öğrenci" sınıflarının ortak özelliklerini bir "Kişi" sınıfında toplamak hangi kavramdır? Bu tasarımın bir faydasını yazın. | Ö4 | Uygulama |
| S17 | Kendi bilgisayarınızda `selam.cpp` adlı programı derleyip çalıştırmak için yazacağınız iki komutu yazın. | Ö7 | Uygulama |
| S18 | Derleme hatası, bağlama hatası ve çalışma zamanı hatası arasındaki farkı birer cümleyle açıklayın. | Ö5 | Aralıklı tekrar |
| S19 | CPU ile ALU'nun görevleri arasındaki fark nedir? | Ö1 | Aralıklı tekrar |
| S20 | Standart kütüphanedeki hazır parçaları kullanmanın iki faydasını yazın. | Ö3 | Aralıklı tekrar |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Beklenen cevap | Tam puan için anahtar kavramlar | Kısmi puan (0,5) koşulu | Kabul edilen alternatifler |
|---|---|---|---|---|
| S1 | Giriş, çıkış, bellek, ALU, CPU, ikincil depolama (herhangi dördü) | 4 doğru birim | 2–3 doğru birim | "Ana bellek / RAM", "işlemci" |
| S2 | Bit, karakter, alan, kayıt, dosya, veritabanı | doğru sıra (en az ilk 5) | Bir yer değişikliği | — |
| S3 | Assembler (çevirici) | assembler | — | "çevirici program" |
| S4 | RAM geçicidir (elektrik gidince silinir), ikincil depolama kalıcıdır; RAM daha hızlı ama birim başına daha pahalı ve küçüktür. | kalıcılık; hız/maliyet/kapasite | Yalnızca biri | — |
| S5 | Sınıf plandır (ör. ev projesi), nesne o plandan yapılmış somut örnektir (ör. projedeki gerçek ev); bir sınıftan çok nesne üretilebilir. | plan/örnek; uygun örnek | İlişki doğru, örnek yok | — |
| S6 | Derleyici tamamını önceden makine diline çevirir; yorumlayıcı çalışırken satır satır çevirir. Derlenmiş program daha hızlıdır. | çeviri zamanı farkı; derlenmiş daha hızlı | Biri | — |
| S7 | İç ayrıntıları bilmeden yalnızca arayüzü kullanarak çalışabilir; iç yapı değişse de kullanan kod etkilenmez. | ayrıntı bilmeden kullanma; değişime dayanıklılık | Biri | "karmaşıklığı azaltır" |
| S8 | `merhaba.cpp`, 7. satır (12. sütun); `return`'den önceki satırın sonunda `;` eksik. | dosya + satır; eksik `;` (önceki satır) | Konum doğru, neden eksik | — |
| S9 | Her biri bir alan; üçü birlikte bir kayıt. (Her alan karakterlerden, karakterler bitlerden oluşur.) | alan; kayıt | Biri | — |
| S10 | 2 GB = 2048 MB = 2 097 152 KB | iki değer | Biri doğru | 1000'lik katlarla 2000 MB / 2 000 000 KB yazıp bunu belirtirse 0,5 |
| S11 | İlk komut: önişleme, derleme, bağlama. İkinci: yükleme ve çalıştırma. (Düzenleme önceden yapıldı.) | iki grup doğru | Bir aşama yanlış grupta | — |
| S12 | RAM geçicidir; kapanınca silinir. Kalıcı saklama için ikincil depolamaya (diske) kaydetmek gerekir. | geçici; disk/ikincil depolama | Biri | — |
| S13 | İnternet küresel bilgisayar ağıdır; Web bu ağ üzerinde çalışan, tarayıcıyla kullanılan bir hizmettir. | ağ vs hizmet | Fark sezilmiş ama belirsiz | — |
| S14 | Sonraki hatalar çoğu zaman ilk hatanın yan etkisidir; ilk hatayı düzeltip yeniden derlemek gerekir. | zincirleme hata; ilkinden başlama | Biri | — |
| S15 | Örn. veri: numara, ad, not; fonksiyon: notuGir, ortalamaHesapla, bilgiYazdir | 2 uygun veri + 2 uygun işlem | Yalnızca biri doğru | — |
| S16 | Kalıtım. Ortak kod bir kez yazılır, tekrar azalır, bakım kolaylaşır. | kalıtım; bir fayda | Kavram doğru, fayda yok | — |
| S17 | `g++ -std=c++20 selam.cpp -o selam` ve `./selam` | derleme komutu; çalıştırma | Biri | `clang++`, `-std` olmadan, Windows'ta `selam.exe` |
| S18 | Derleme: dil kuralı ihlali, program oluşmaz. Bağlama: bir tanım bulunamaz. Çalışma zamanı: program çalışırken sorun çıkar veya yanlış sonuç verir. | üç tanım | İki tanım | — |
| S19 | ALU hesap ve karşılaştırma yapar; CPU tüm birimlerin çalışmasını yönetir. | iki görev | Biri | — |
| S20 | Zaman kazandırır; denenmiş kod olduğu için hata riskini azaltır; genellikle verimlidir ve taşınabilirdir. | iki fayda | Bir fayda | — |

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
| Ö1 Donanım | S1, S4, S12, S19 |
| Ö2 Veri hiyerarşisi | S2, S9, S10 |
| Ö3 Diller ve derleyici | S3, S6, S20 |
| Ö4 Nesne teknolojisi | S5, S7, S15, S16 |
| Ö5 Geliştirme ortamı | S8, S11, S14, S18 |
| Ö6 İşletim sistemleri ve internet | S13 |
| Ö7 İlk programı çalıştırmak | S8, S11, S14, S17 |

### 3.3 Karar
- **≥ %80:** Adım 4'e geçilir.
- **< %80, tekrar hakkı varsa:** Yeniden okuma listesi → yeni varyant sorularla Adım 2.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 4: Sık Yapılan Hatalar

### 4.1 Ön sınama (tabloyu açmadan önce, puanlanmaz)

Her ifade için: Doğru mu, yanlış mı? Yanlışsa neden?

| # | İfade | İlgili hata |
|---|---|---|
| Ö-S1 | "Programımı yazdım, `g++` ile derledim; artık çalışıyor olmalı." | H8 |
| Ö-S2 | "1 GB tam olarak 1000 MB'tır, bilgisayarım bunu farklı göstermemeli." | H4 |
| Ö-S3 | "Derleyici hata vermediyse programım doğrudur." | H10 |
| Ö-S4 | "Nesne ile sınıf aynı şeydir; ikisi de kodun adıdır." | H6 |
| Ö-S5 | "Hata 12. satırda bildirildi, demek ki 12. satırda yanlış bir şey var; 11. satıra bakmama gerek yok." | H11 |

### 4.2 Hata tablosu

| # | Hata / yanılgı | Yanlış düşünce veya kod | Doğrusu | Neden olur? | Belirti | Kaynak |
|---|---|---|---|---|---|---|
| H1 | Donanımı ve yazılımı karıştırmak | "İşletim sistemi bir donanımdır" | İşletim sistemi yazılımdır, donanımı yönetir | Somut / soyut ayrımı yapılmaz | Kavram hatası | 1.3 |
| H2 | RAM'i kalıcı sanmak | "RAM'e kaydettim" | Kalıcı kayıt ikincil depolamaya yapılır | "Bellek" kelimesi her yerde kullanılır | Veri kaybı | 1.3 |
| H3 | Bit ile baytı karıştırmak | "100 Mbit/s hat saniyede 100 MB indirir" | 100 Mbit/s ≈ 12,5 MB/s (8'e bölün) | Kısaltmalar (b / B) benzer | Hesap hatası | 1.4 |
| H4 | 1000 ile 1024'ü karıştırmak | "1 TB disk neden 931 GB görünüyor, bozuk mu?" | Üretici 1000'lik, işletim sistemi 1024'lük katları kullanır | İki farklı ölçü sistemi | Yanlış bekleme | 1.4 |
| H5 | Veri hiyerarşisini ters sıralamak | "Kayıt alanlardan küçüktür" | Alan < kayıt < dosya | Terimler soyut | Kavram hatası | 1.4 |
| H6 | Sınıf ile nesneyi karıştırmak | "Araba nesnesinden araba sınıfı ürettim" | Sınıftan nesne üretilir | Gündelik dilde ikisi de "şey" | Kavram hatası | 1.8 |
| H7 | Kapsüllemeyi yalnızca "gizlilik" sanmak | "Kapsülleme şifrelemedir" | Kapsülleme, veri ve işlemleri bir araya getirip ayrıntıyı arayüzün arkasına saklamaktır | Kelime çağrışımı | Kavram hatası | 1.8 |
| H8 | Derlemeyi çalıştırmak sanmak | `g++ a.cpp -o a` yazıp çıktı beklemek | Çalıştırmak için ayrıca `./a` | Tek komut sanılır | Ekranda program çıktısı yok | 1.9, 1.10 |
| H9 | Aşamaların sırasını karıştırmak | "Önce bağlanır, sonra derlenir" | Önişleme → derleme → bağlama | Hepsi tek komutla olduğundan görünmez | Hata mesajlarını yanlış yorumlama | 1.9 |
| H10 | Derlenen programı doğru sanmak | "Hata yok, öyleyse sonuç doğru" | Derleyici yalnızca sözdizimini denetler; mantık hatalarını test bulur | Derleyiciye aşırı güven | Yanlış sonuç | 1.9 |
| H11 | Hatayı yalnızca bildirilen satırda aramak | Eksik `;` 11. satırda ama hata 12'de bildirilir | Bildirilen satıra **ve bir öncesine** bakın | Derleyici hatayı ancak sonraki simgede fark eder | Saatlerce yanlış yere bakmak | 1.9 |
| H12 | Tüm hataları aynı anda düzeltmeye çalışmak | 10 hatanın hepsine tek seferde müdahale | İlkini düzelt, yeniden derle | Zincirleme hatalar | Yeni hatalar üretmek | 1.9 |
| H13 | Derleyici ile IDE'yi aynı sanmak | "VS Code bir derleyicidir" | IDE bir düzenleme ortamıdır; derleyici (g++, clang++, MSVC) ayrı bir programdır | İkisi birlikte kullanılır | "Derleyici bulunamadı" hatası | 1.9 |
| H14 | Dosya uzantısını yanlış kaydetmek | `program.cpp.txt` | `program.cpp` | İşletim sistemi uzantıyı gizler | `g++` dosyayı bulamaz veya tanımaz | 1.10 |

### 4.3 Tekrar turu vurgu biçimi
Tekrar turunda öğrencinin hata yaptığı satırlar **⚠** ve kalın yazıyla işaretlenir, altına not eklenir:

> **Dikkat (H11):** "Hata 12. satırda" dedin ama eksik `;` 11. satırdaydı. Kendine sor: "Bildirilen satırda hata yoksa bir önceki satırın sonu doğru mu?"

---

## Adım 5: Hata Odaklı Sorular (20 soru)

> Sorular tek tek sorulur. Çoktan seçmelilerde tek harf, diğerlerinde 1–3 cümle yazın. Bilmiyorsanız `pas` yazın. Yanlış veya pas geçilen sorular tur sonunda bir kez daha sorulur; puan ilk cevaba göre verilir.

| # | Tür | Soru | Ölçülen hata |
|---|---|---|---|
| Q1 | Çoktan seçmeli | Hangisi yazılımdır?<br>A) İşlemci B) Klavye C) İşletim sistemi D) SSD | H1 |
| Q2 | Çoktan seçmeli | Bilgisayar aniden kapandı. Hangi veriler kaybolur?<br>A) SSD'deki dosyalar B) RAM'deki kaydedilmemiş veriler C) USB'deki dosyalar D) Hiçbiri | H2 |
| Q3 | Çoktan seçmeli | 80 Mbit/s bağlantı ideal koşulda saniyede yaklaşık kaç MB indirir?<br>A) 80 B) 10 C) 640 D) 8 | H3 |
| Q4 | Çoktan seçmeli | 500 GB olarak satılan disk işletim sisteminde yaklaşık 465 GB görünüyor. Neden?<br>A) Disk bozuk B) Üretici 1000'lik, işletim sistemi 1024'lük katları kullanıyor C) Virüs var D) İşletim sistemi 35 GB'ı gizlice siliyor | H4 |
| Q5 | Çoktan seçmeli | Hangi sıralama küçükten büyüğe doğrudur?<br>A) Alan, karakter, kayıt B) Karakter, alan, kayıt C) Kayıt, alan, karakter D) Karakter, kayıt, alan | H5 |
| Q6 | Çoktan seçmeli | "Bir `Ogrenci` sınıfından `ali` ve `ayse` adında iki ___ oluşturuldu." Boşluğa ne gelir?<br>A) sınıf B) nesne C) derleyici D) dosya | H6 |
| Q7 | Çoktan seçmeli | Kapsüllemenin en doğru tanımı hangisidir?<br>A) Verileri şifrelemek B) Veri ve işlemleri birlikte tutup iç ayrıntıyı arayüzün arkasına saklamak C) Programı derlemek D) Sınıftan sınıf türetmek | H7 |
| Q8 | Çoktan seçmeli | `g++ -std=c++20 not.cpp -o not` hatasız bitti ama ekranda programın çıktısı yok. Neden?<br>A) Program bozuk B) Program henüz çalıştırılmadı; `./not` gerekir C) Derleyici çıktıyı gizledi D) Bağlama yapılmadı | H8 |
| Q9 | Çoktan seçmeli | Derlemeden hemen önce hangi aşama gelir?<br>A) Bağlama B) Önişleme C) Yükleme D) Çalıştırma | H9 |
| Q10 | Çoktan seçmeli | Program hatasız derlendi ama ortalamayı yanlış hesaplıyor. Hangisi doğrudur?<br>A) Derleyici bozuk B) Bu bir mantık hatasıdır; derleyici yakalayamaz C) Bağlama hatasıdır D) Önişlemci hatasıdır | H10 |
| Q11 | Hata bul | Derleyici `6:5: error: expected ';' before 'std'` dedi. 6. satır `std::cout << "B\n";` ve tamamen doğru görünüyor. Öğrenci nereye bakmalı, neden? | H11 |
| Q12 | Hata bul | Öğrenci 8 derleme hatası görünce tüm satırları rastgele değiştirmeye başladı ve hata sayısı 12'ye çıktı. Doğru yöntem nedir? | H12 |
| Q13 | Hata bul | Öğrenci VS Code'u kurdu, `g++` komutunu yazınca "command not found" aldı. Sorun nedir? | H13 |
| Q14 | Hata bul | Öğrenci Not Defteri'nde `oyun.cpp` diye kaydetti; `g++ oyun.cpp` "No such file" dedi. Dosya listesinde `oyun.cpp.txt` görünüyor. Sorun ve çözüm nedir? | H14 |
| Q15 | Hata bul | "Kayıt, birçok dosyadan oluşur" ifadesindeki yanlışı düzeltin. | H5 |
| Q16 | Hata bul | "Kalıtım, bir nesnenin başka bir nesneye veri göndermesidir" ifadesini düzeltin. | H6, H7 |
| Q17 | Kısa hesap | 3 KB'lık bir metin dosyası kaç bayttır, kaç bittir? (1024'lük katlar) | H3, H4 |
| Q18 | Çoktan seçmeli (aralıklı tekrar) | Bilgisayarın doğrudan çalıştırdığı dil hangisidir?<br>A) C++ B) Assembly C) Makine dili D) UML | Ö3 |
| Q19 | Çoktan seçmeli (aralıklı tekrar) | Programı diskten belleğe alan nedir?<br>A) Derleyici B) Bağlayıcı C) Yükleyici D) Önişlemci | Ö5 |
| Q20 | Açık uçlu (aralıklı tekrar) | Ölümcül ve ölümcül olmayan çalışma zamanı hatalarının farkını birer örnekle açıklayın. | Ö5 |

<details>
<summary>Cevap anahtarı (LLM için: öğrenci cevaplamadan gösterme)</summary>

| # | Doğru cevap | Anahtar kavramlar (açık uçlu) | Kısmi puan koşulu | Çeldiricilerin dayandığı yanılgı |
|---|---|---|---|---|
| Q1 | C | — | — | A, B, D somut donanım parçalarıdır |
| Q2 | B | — | — | A, C: kalıcı depolamayı geçici sanmak |
| Q3 | B (80 / 8) | — | — | A: bit ile baytı aynı sanmak |
| Q4 | B | — | — | A, D: farklı ölçü sistemini bilmemek |
| Q5 | B | — | — | A: karakter ile alanı ters sıralamak |
| Q6 | B | — | — | A: sınıf ile nesneyi karıştırmak |
| Q7 | B | — | — | A: "gizleme"yi şifreleme sanmak; D: kalıtımla karıştırmak |
| Q8 | B | — | — | D: derlemenin çalıştırma olduğunu sanmak |
| Q9 | B | — | — | A: sırayı karıştırmak |
| Q10 | B | — | — | A: derleyicinin mantığı denetlediğini sanmak |
| Q11 | 5. satırın sonuna; büyük olasılıkla orada `;` eksik. Derleyici eksikliği bir sonraki simgede (`std`) fark eder. | önceki satır; eksik `;` | Konum doğru, neden yok | — |
| Q12 | İlk hatayı düzeltip yeniden derlemek; sonraki hatalar çoğu zaman ilkinin sonucudur. | ilkinden başlama; yeniden derleme | Biri | — |
| Q13 | VS Code bir editördür; ayrıca bir derleyici (g++ / clang++ / MSVC) kurulmalıdır. | IDE ≠ derleyici; derleyici kurulumu | Biri | — |
| Q14 | Dosya `.txt` uzantısıyla kaydedilmiş. Uzantıyı `.cpp` yapmak (dosya türü "Tüm dosyalar" seçilerek kaydetmek). | yanlış uzantı; düzeltme | Biri | — |
| Q15 | Dosya birçok kayıttan, kayıt birçok alandan oluşur. | ters sıra düzeltmesi | Yarısı doğru | — |
| Q16 | Kalıtım, var olan bir sınıftan yeni sınıf türetmektir. Nesneden iş istemek ise mesaj / fonksiyon çağrısıdır. | sınıftan sınıf türetme; mesaj ayrımı | Yalnızca tanım | — |
| Q17 | 3 × 1024 = 3072 bayt; 3072 × 8 = 24 576 bit | iki değer | Biri | — |
| Q18 | C | — | — | A, B: çevrilmesi gereken dilleri doğrudan çalışır sanmak |
| Q19 | C | — | — | B: bağlayıcı ile yükleyiciyi karıştırmak |
| Q20 | Ölümcül: programı durdurur (ör. sıfıra bölme ile çökme). Ölümcül olmayan: program biter ama sonuç yanlıştır (ör. yanlış formülle ortalama). | iki tanım + iki örnek | Tanımlar doğru, örnek eksik | — |

</details>

### 5.1 Soru → hata eşlemesi

| Hata | Ölçen sorular |
|---|---|
| H1 | Q1 |
| H2 | Q2 |
| H3 | Q3, Q17 |
| H4 | Q4, Q17 |
| H5 | Q5, Q15 |
| H6 | Q6, Q16 |
| H7 | Q7, Q16 |
| H8 | Q8 |
| H9 | Q9 |
| H10 | Q10 |
| H11 | Q11 |
| H12 | Q12 |
| H13 | Q13 |
| H14 | Q14 |

### 5.2 Karar
- **≥ %80:** Adım 6'ya geçilir.
- **< %80, tekrar hakkı varsa:** Yanlış soruların H satırları vurgulanır → Adım 4 → yeni varyant sorularla Adım 5.
- **< %80, 2 tekrar bittiyse:** Destekli öğrenme (kısa anlatım + 3 mini soru), sonra geçiş.

---

## Adım 6–8: Kodlama Görevleri

### Bu ünite için çalışma biçimi
Bu ünitede amaç programlamayı değil, **derleme ortamınızı kurmayı ve derle-çalıştır-test et döngüsünü** öğrenmektir. Her görevde size bir fonksiyon iskeleti verilir. İçine yalnızca şu biçimde satırlar yazarsınız:

```cpp
out << "Yazdirilacak metin\n";
```

`out`, ekran yerine testlerin okuyabildiği bir çıktı akışıdır (Ünite 2'de `std::cout` ile aynı şekilde kullanıldığını göreceksiniz). `\n` satır sonudur.

**Çıktı biçimi:** Çıktılar Türkçe karakter içermez (`Kayit`, `Veritabani`), çünkü bazı konsollarda kodlama sorunları çıkar. Çıktı **harfi harfine** istenen biçimde olmalıdır: boşluklar, büyük/küçük harfler ve satır sonları dahil.

**LLM'e teslim:** Testleri GitHub Codespaces'te çalıştırın, sonra `solutionN.hpp` içeriğini ve test çıktısının tamamını LLM'e yapıştırın. LLM kodu çalıştıramaz; sizin yapıştırdığınız çıktıya göre değerlendirir.

**Testler:** Her görevde iki grup test vardır: *Temel* (problemdeki örnekler) ve *Sınır durumları*. İkisi de aynı dosyadadır ve birlikte çalışır.

**Derleme ve test (N = 6, 7, 8):** Codespaces'te görevin dosyası açıkken **Ctrl+Shift+B** (Mac: Cmd+Shift+B), durum çubuğundaki **Test N** düğmesi ya da terminalde:

```bash
calistir N                  # Codespaces terminali (unite01/ klasörü içindeyken bu ünite test edilir)
bash calistir.sh N          # unite01/kod/ klasöründe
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
| Ünite konularının doğru kullanımı | 10 | Derleyici mesajını okuyup doğru satırı düzeltme, çıktıyı harfi harfine üretme | Çoğunlukla doğru | Belirgin yanlış kullanım | Konu uygulanmamış |
| Verimlilik | 5 | Gereksiz hesap veya kopya yok | Küçük tekrar | Belirgin tekrar | — |
| Kodu açıklama ve değişiklik | 10 | Açıklama net, sorular ve küçük değişiklik doğru | Küçük eksik | Yüzeysel | Açıklayamıyor |

---

### Adım 6: İlk Program (Kolay)

#### Problem
Derleyicinizin kurulu olduğunu ve testlerin çalıştığını doğrulayın. Fonksiyonun içine, aşağıdaki üç satırı yazdıran kodu yazın.

#### Beklenen çıktı

```text
Merhaba, C++!
Bu benim ilk programim.
Derle, calistir, test et.
```

- Her satır `\n` ile biter. Satır sonlarında boşluk olmaz.
- Önce boş iskeleti derleyin ve hata mesajını görün; sonra kodu yazıp testleri geçirin.

#### Arayüz (`kod/solution6.hpp`)

```cpp
#pragma once
#include <ostream>

// Adım 6: Aşağıdaki fonksiyonun içine, istenen üç satırı yazdıran kodu yazın.
// Ekrana yazmak için std::cout yerine out kullanın:  out << "metin\n";
void calistir(std::ostream& out) {
    // TODO
}
```

#### Testler (`kod/tests6.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution6.hpp"
#include <sstream>
#include <string>
#include <vector>

static std::string cikti() {
    std::ostringstream out;
    calistir(out);
    return out.str();
}

static std::vector<std::string> satirlar(const std::string& s) {
    std::vector<std::string> v;
    std::string satir;
    std::istringstream in{s};
    while (std::getline(in, satir)) { v.push_back(satir); }
    return v;
}

TEST_SUITE("Adim 6 - Temel: Ilk program") {
    TEST_CASE("Cikti harfi harfine dogru") {
        CHECK(cikti() == "Merhaba, C++!\nBu benim ilk programim.\nDerle, calistir, test et.\n");
    }
    TEST_CASE("Ilk satir") {
        CHECK(satirlar(cikti()).at(0) == "Merhaba, C++!");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: tam olarak 3 satir") {
        CHECK(satirlar(cikti()).size() == 3);
    }
    TEST_CASE("Sinir: cikti yeni satirla biter") {
        const std::string s{cikti()};
        REQUIRE(!s.empty());
        CHECK(s.back() == '\n');
    }
    TEST_CASE("Sinir: satir sonunda bosluk yok") {
        for (const auto& s : satirlar(cikti())) {
            CHECK((s.empty() || s.back() != ' '));
        }
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>

void calistir(std::ostream& out) {
    out << "Merhaba, C++!\n";
    out << "Bu benim ilk programim.\n";
    out << "Derle, calistir, test et.\n";
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "`\n` yazmasaydın çıktı nasıl olurdu? Hangi test başarısız olurdu?" ve "Boş iskeleti derlediğinde aldığın hatanın dosya, satır ve sütun bilgisi neydi?"
2. Değişiklik: Dördüncü bir satır olarak `Unite: 1` ekle. Hangi testlerin başarısız olacağını **önceden tahmin et**, sonra çalıştırıp kontrol et. Sonra eski hâline döndür.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi | Neden |
|---|---|---|---|
| Test etme alışkanlığı | Kodu yazıp hiç derlemeden teslim etmek | Her küçük değişiklikten sonra derleyip test etmek | Hata ne kadar erken bulunursa o kadar kolay düzelir |
| Metni kopyalama | Beklenen metni elle yeniden yazmak | Problemdeki metni kopyalayıp yapıştırmak | Tek bir harf farkı bile testi başarısız yapar |
| Satır sonu | Sona `\n` koymayı unutmak | Her satırı `\n` ile bitirmek | Unix geleneğinde metin dosyaları ve çıktılar satır sonuyla biter |

</details>

---

### Adım 7: Hatalı Programı Düzelt (Orta)

#### Problem
`kod/solution7.hpp` dosyasındaki program **derlenmiyor**: içinde 4 hata var. Derleyicinin hata mesajlarını okuyarak hataları tek tek bulun ve düzeltin. Metinlerin içeriğini değiştirmeyin.

#### Beklenen çıktı

```text
Veri hiyerarsisi (kucukten buyuge):
1. Bit
2. Karakter
3. Alan
4. Kayit
5. Dosya
6. Veritabani
```

#### Yöntem
1. `solution7.hpp` açıkken Ctrl+Shift+B (ya da terminalde `calistir 7`) ile derleyin. **Yalnızca ilk hataya** bakın: dosya, satır, sütun ve mesaj.
2. Bildirilen satıra ve bir önceki satıra bakın, ilk hatayı düzeltin.
3. Yeniden derleyin. Tüm hatalar bitene ve testler geçene kadar tekrarlayın.
4. Her düzelttiğiniz hatayı bir satırla not edin; LLM'e teslim ederken bu listeyi de ekleyin.

#### Arayüz (`kod/solution7.hpp`)

```cpp
#pragma once
#include <ostream>

// Adım 7: Bu program DERLENMİYOR. İçinde 4 hata var.
// Derleyici mesajlarını okuyarak hataları bulun ve düzeltin.
// Metinlerin içeriğini değiştirmeyin; yalnızca hataları düzeltin.
void calistir(std::ostream& out) {
    out << "Veri hiyerarsisi (kucukten buyuge):\n"
    out << "1. Bit\n";
    out << "2. Karakter\n;
    out "3. Alan\n";
    uot << "4. Kayit\n";
    out << "5. Dosya\n";
    out << "6. Veritabani\n";
}
```

#### Testler (`kod/tests7.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution7.hpp"
#include <sstream>
#include <string>
#include <vector>

static std::string cikti() {
    std::ostringstream out;
    calistir(out);
    return out.str();
}

static std::vector<std::string> satirlar(const std::string& s) {
    std::vector<std::string> v;
    std::string satir;
    std::istringstream in{s};
    while (std::getline(in, satir)) { v.push_back(satir); }
    return v;
}

TEST_SUITE("Adim 7 - Temel: Hatali programi duzelt") {
    TEST_CASE("Cikti harfi harfine dogru") {
        CHECK(cikti() == "Veri hiyerarsisi (kucukten buyuge):\n1. Bit\n2. Karakter\n3. Alan\n"
                         "4. Kayit\n5. Dosya\n6. Veritabani\n");
    }
    TEST_CASE("Baslik satiri") {
        CHECK(satirlar(cikti()).at(0) == "Veri hiyerarsisi (kucukten buyuge):");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 7 satir") {
        CHECK(satirlar(cikti()).size() == 7);
    }
    TEST_CASE("Sinir: Karakter satirinda fazladan karakter yok") {
        CHECK(satirlar(cikti()).at(2) == "2. Karakter");
    }
    TEST_CASE("Sinir: son satir Veritabani") {
        CHECK(satirlar(cikti()).back() == "6. Veritabani");
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>

void calistir(std::ostream& out) {
    out << "Veri hiyerarsisi (kucukten buyuge):\n";   // 1: eksik ; eklendi
    out << "1. Bit\n";
    out << "2. Karakter\n";                           // 2: kapanış tırnağı eklendi
    out << "3. Alan\n";                               // 3: eksik << eklendi
    out << "4. Kayit\n";                              // 4: uot -> out
    out << "5. Dosya\n";
    out << "6. Veritabani\n";
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Bulduğun 4 hatanın her biri için derleyicinin mesajı neydi ve hata hangi satırdaydı?" ve "Hangi hatanın bildirildiği satır, gerçek hatalı satırdan farklıydı? Neden?"
2. Değişiklik: Düzelttiğin programda bilerek `out` yerine `Out` yaz ve derle. Derleyici ne diyor? Bu hata derleme mi, bağlama mı, çalışma zamanı hatası mı? Sonra düzelt.

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci yaklaşımı | Daha iyi | Neden |
|---|---|---|---|
| Hata okuma | Tüm hata listesini okuyup paniğe kapılmak | Yalnızca ilk hatayı okuyup düzeltmek, yeniden derlemek | 1. satırdaki eksik `;` sonraki satırda birden çok hata doğurur |
| Satır arama | Sadece bildirilen satıra bakmak | Bildirilen satır + bir öncesi | Eksik `;` bir sonraki satırda fark edilir |
| Tırnak hatası | Kapanmamış tırnağı uzun arama | Editörün renklendirmesine bakmak | Kapanmamış dize, sonraki satırları da metin rengine boyar |
| Değişiklik boyutu | Birden çok yeri aynı anda değiştirmek | Her seferinde tek düzeltme | Hangi değişikliğin neyi çözdüğü bilinir |

</details>

---

### Adım 8: Bellek Birimleri Tablosu (Zor, isteğe bağlı)

#### Problem
Aşağıdaki tabloyu, **her karakteri aynı** olacak şekilde yazdırın. Tablo Ö2'deki 1024'lük katları gösterir.

```text
+--------+---------------+
| Birim  | Bayt          |
+--------+---------------+
| 1 KB   | 1024          |
| 1 MB   | 1048576       |
| 1 GB   | 1073741824    |
| 1 TB   | 1099511627776 |
+--------+---------------+
```

- Her satır tam olarak 26 karakterdir. Sayılar sola yaslıdır; boşluklarla doldurulmuştur.
- Zorluk, uzun bir çıktıyı hatasız üretmek ve test mesajından hangi karakterin yanlış olduğunu bulmaktır.
- İpucu: Önce yalnızca ilk üç satırı yazıp test edin; hangi testlerin geçtiğine bakın, sonra devam edin.

#### Arayüz (`kod/solution8.hpp`)

```cpp
#pragma once
#include <ostream>

// Adım 8: Problem metnindeki bellek birimleri tablosunu, her karakteri
// aynı olacak şekilde yazdırın. Ekrana yazmak için out kullanın.
void calistir(std::ostream& out) {
    // TODO
}
```

#### Testler (`kod/tests8.cpp`)

```cpp
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "solution8.hpp"
#include <sstream>
#include <string>
#include <vector>

static std::string cikti() {
    std::ostringstream out;
    calistir(out);
    return out.str();
}

static std::vector<std::string> satirlar(const std::string& s) {
    std::vector<std::string> v;
    std::string satir;
    std::istringstream in{s};
    while (std::getline(in, satir)) { v.push_back(satir); }
    return v;
}

TEST_SUITE("Adim 8 - Temel: Bellek birimleri tablosu") {
    TEST_CASE("Tablo harfi harfine dogru") {
        CHECK(cikti() ==
              "+--------+---------------+\n"
              "| Birim  | Bayt          |\n"
              "+--------+---------------+\n"
              "| 1 KB   | 1024          |\n"
              "| 1 MB   | 1048576       |\n"
              "| 1 GB   | 1073741824    |\n"
              "| 1 TB   | 1099511627776 |\n"
              "+--------+---------------+\n");
    }
    TEST_CASE("Baslik satiri") {
        CHECK(satirlar(cikti()).at(1) == "| Birim  | Bayt          |");
    }
}

TEST_SUITE("Sinir durumlari") {
    TEST_CASE("Sinir: 8 satir") {
        CHECK(satirlar(cikti()).size() == 8);
    }
    TEST_CASE("Sinir: tum satirlar ayni uzunlukta (26 karakter)") {
        for (const auto& s : satirlar(cikti())) {
            CHECK(s.size() == 26);
        }
    }
    TEST_CASE("Sinir: cizgi satirlari ayni") {
        const auto v{satirlar(cikti())};
        REQUIRE(v.size() == 8);
        CHECK(v.at(0) == v.at(2));
        CHECK(v.at(0) == v.at(7));
    }
    TEST_CASE("Sinir: her satir | veya + ile baslar ve biter") {
        for (const auto& s : satirlar(cikti())) {
            REQUIRE(!s.empty());
            CHECK((s.front() == '|' || s.front() == '+'));
            CHECK((s.back() == '|' || s.back() == '+'));
        }
    }
}
```

<details>
<summary>Örnek çözüm (LLM için: tüm testler geçmeden gösterme)</summary>

```cpp
#pragma once
#include <ostream>

void calistir(std::ostream& out) {
    // Tablonun sınır çizgisi üç kez kullanılıyor; Ünite 2'de bunu bir
    // değişkende tutmayı (ve Ünite 6'da fonksiyona taşımayı) öğreneceksiniz.
    out << "+--------+---------------+\n";
    out << "| Birim  | Bayt          |\n";
    out << "+--------+---------------+\n";
    out << "| 1 KB   | 1024          |\n";
    out << "| 1 MB   | 1048576       |\n";
    out << "| 1 GB   | 1073741824    |\n";
    out << "| 1 TB   | 1099511627776 |\n";
    out << "+--------+---------------+\n";
}
```

</details>

#### Kodunu açıkla ve küçük değişiklik yap
1. Açıkla: "Hangi test, satır uzunluklarını denetliyor? Bir satıra fazladan boşluk koysan hangi testler başarısız olur?" ve "1 MB neden 1 048 576 bayttır?"
2. Değişiklik: Tabloya `1 PB` satırını ekleyecek olsaydın değer ne olurdu? (`1 TB × 1024`.) Satırı ekle, tablo genişliği bozulursa çizgileri ve başlığı nasıl güncellemen gerektiğini açıkla. (Testler 8 satır beklediği için değişikliği denedikten sonra geri al.)

<details>
<summary>"İyi programcı" notları (LLM için: tüm testler geçtikten sonra kullan)</summary>

| Konu | Sık görülen öğrenci kodu | Daha iyi (ilerideki ünitelerde) | Neden |
|---|---|---|---|
| Tekrarlanan çizgi | Aynı `"+--------+---------------+\n"` satırını üç kez yazmak | Ünite 2: bir değişkende tutmak; Ünite 6: `cizgiYaz(out)` fonksiyonu | Tek yerde değişiklik |
| Elle hizalama | Boşlukları tek tek saymak | Ünite 4'te öğrenilecek `std::setw` ve `std::left` (`<iomanip>`) | Sütun genişliği otomatik ayarlanır |
| Değerleri elle yazmak | `1099511627776` sayısını ezberden yazmak | Ünite 2–4: `1024` ile çarparak hesaplamak (`long long` türüyle) | Yazım hatası riski azalır |
| Artımlı geliştirme | Bütün tabloyu yazıp sonra test etmek | Birkaç satırda bir derleyip test etmek | Hata nerede başladıysa orada yakalanır |

</details>

---

## Adım 9: Ünite Özeti ve Öz Değerlendirme

> LLM oturum sonunda öz değerlendirmeden sonra doldurur.

### 9.1 Performans tablosu

| Adım | Tur / teslim | İlk | Son | Durum |
|---|---|---|---|---|
| 2–3 Kısa cevaplı sorular | /3 | | | |
| 5 Hata odaklı sorular | /3 | | | |
| 6 İlk program | /3 | /5 test | Rubrik /100 | |
| 7 Hatalı programı düzelt | /3 | /5 test | Rubrik /100 | |
| 8 Bellek birimleri tablosu (isteğe bağlı) | /3 | /6 test | Rubrik /100 | |

### 9.2 Ünitenin önemli noktaları
1. Bilgisayar altı mantıksal birimden oluşur: giriş, çıkış, bellek, aritmetik-mantık birimi, merkezi işlem birimi ve ikincil depolama.
2. Veri hiyerarşisi: bit → karakter → alan → kayıt → dosya → veritabanı. Bir bayt 8 bittir.
3. Bilgisayar yalnızca makine dilini çalıştırır; C++ gibi yüksek seviyeli diller derleyiciyle makine diline çevrilir.
4. Sınıf bir plandır, nesne o plandan üretilmiş örnektir; kapsülleme ayrıntıları gizler, kalıtım var olan sınıftan yeni sınıf türetir.
5. C++ programı altı aşamadan geçer: düzenleme, önişleme, derleme, bağlama, yükleme, çalıştırma. Her hata türü farklı aşamada ortaya çıkar.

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
- Sonraki ünitenin aralıklı tekrar soruları için aday kavramlar: derleme süreci aşamaları (H8, H9), derleme ve mantık hatası farkı (H10), bellek ve ikincil depolama farkı (H2). Öğrencinin zayıf olduğu kavramlar önceliklidir.
- Ek alıştırma: Deitel Bölüm 1 alıştırmaları (kavram soruları) ve Bölüm 1.10'daki uygulamayı GitHub Codespaces'te derleyip çalıştırmak.

---

## Gelişim Raporu (öğrencinin kendisi için)

> LLM ünite sonunda doldurur. Öğrenci kaydedip sonraki ünitede LLM'e verebilir.

| Alan | İçerik |
|---|---|
| Ünite / tarih | Ünite 1 / |
| Toplam süre | (hedef ≈ 3,1 saat) |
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
unite: 1
mevcut_adim: 1
adim1_kontrol_hatalari: {}   # ör. { O3: 2, O5: 1 }
adim2_turlar: []
adim2_destekli: false
adim5_turlar: []
adim5_destekli: false
vurgulanan_hatalar: []
pas_veya_yanlis: []        # tur sonundaki tekrarda da doğru yapılamayanlar
adim6: { teslim: 0, testler: "0/5", destekli: false, rubrik: null }
adim7: { teslim: 0, testler: "0/5", destekli: false, rubrik: null }
adim8: { teslim: 0, testler: "0/6", destekli: false, rubrik: null, atlandi: false }
ipucu_kullanimi: {}
aralikli_tekrara_aktarilacak: []
notlar: ""
```

