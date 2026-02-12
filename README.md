*Bu proje, 42 Okulu müfredatının bir parçası olarak ademirel tarafından oluşturulmuştur.*

# Libft - 42 Okulu İlk Kütüphaneniz

## Açıklama (Description)
**Libft**, 42 okulu müfredatının temel taşı olan ilk projesidir. Bu proje, standart C kütüphanesindeki (libc) kritik fonksiyonları ve yazılım hayatımızda sıkça ihtiyaç duyacağımız veri yapısı yönetim fonksiyonlarını **sıfırdan (scratch)** yazmayı hedefler.

Bu proje artık sadece basit string işlemleri değil, **Bağlı Listeler (Linked Lists)** gibi temel veri yapılarını da zorunlu (mandatory) olarak içermektedir. Bu kütüphane, müfredat boyunca geliştireceğiniz diğer projelerde (Minishell, Cub3d vb.) alt yapı olarak kullanılacaktır.

## Kütüphane İçeriği (Library Contents)
Kütüphane 3 ana bölümden oluşur ve derlendiğinde tek bir `libft.a` dosyası üretir.

### 1. Libc Fonksiyonları (Part 1)
Standart C kütüphanesinin birebir replikasyonudur:
* **Karakter Kontrolleri:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
* **String İşlemleri:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
* **Bellek (Memory):** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
* **Tip Dönüşümleri:** `ft_atoi`, `ft_toupper`, `ft_tolower`

### 2. Ek Fonksiyonlar (Part 2)
Standart kütüphanede bulunmayan ancak proje geliştirmede hayati olan yardımcı fonksiyonlar:
* `ft_substr`: String'den alt parça (substring) alır.
* `ft_strjoin`: İki stringi birleştirir.
* `ft_strtrim`: Stringin başındaki ve sonundaki fazlalıkları temizler.
* `ft_split`: Stringi belirli bir ayırıcıya göre böler (array döner).
* `ft_itoa`: Integer sayıyı stringe çevirir.
* `ft_strmapi`: String üzerinde fonksiyon gezdirir (yeni string üretir).
* `ft_striteri`: String üzerinde fonksiyon gezdirir (adreste değişiklik yapar).
* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: Dosya tanımlayıcısına (fd) yazdırma işlemleri.

### 3. Bağlı Listeler (Part 3 - Linked Lists)
Veri yapıları yönetimi için gerekli olan fonksiyonlar:
* **Oluşturma & Ekleme:** `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
* **Bilgi Alma:** `ft_lstsize`, `ft_lstlast`
* **Silme & Temizleme:** `ft_lstdelone`, `ft_lstclear`
* **İterasyon:** `ft_lstiter`, `ft_lstmap`

## Kurulum ve Kullanım (Instructions)

### Derleme (Compilation)
Kütüphaneyi derlemek için proje ana dizininde şu komutu çalıştırın:

    make

Bu komut, Part 1, Part 2 ve Part 3 (Linked List) dahil **tüm fonksiyonları** derleyerek `libft.a` dosyasını oluşturur.

**Makefile Kuralları:**
* `make`: Tüm projeyi derler (libft.a oluşturur).
* `make clean`: Derleme artığı olan obje (.o) dosyalarını siler.
* `make fclean`: Obje dosyalarını ve libft.a dosyasını siler.
* `make re`: Projeyi sıfırdan tekrar derler.

### Kullanım (Usage)
Bu kütüphaneyi projenizde kullanmak için:

1. `libft.h` dosyasını projenize include edin:
   
    #include "libft.h"

2. Derlerken kütüphaneyi bağlayın:
   
    cc main.c libft.a -o programim

## Kaynaklar ve Yapay Zeka Kullanımı (Resources & AI)

### Referanslar
* **Man pages:** Standart fonksiyonların davranışlarını anlamak için.
* **42 Subject (v19.1):** Projenin resmi gereksinim dökümanı.

### Yapay Zeka (AI) Kullanımı Beyanı
Proje dökümanının "AI Instructions" bölümüne uygun olarak, bu projenin geliştirilmesi sırasında Yapay Zeka araçlarından (Gemini/ChatGPT) şu amaçlarla faydalanılmıştır:

1.  **Hata Ayıklama (Debugging):** `ft_calloc` ve `ft_split` fonksiyonlarındaki bellek hatalarının (memory leaks) ve segmentation fault durumlarının analizinde.
2.  **Mantık Doğrulama:** `ft_lstmap` ve `ft_lstclear` gibi karmaşık bağlı liste mantıklarının doğru kurulup kurulmadığının teyit edilmesinde.
3.  **Dökümantasyon:** Subject kurallarına uygun bu README dosyasının formatlanmasında.

*Not: Hiçbir kod, mantığı tam olarak anlaşılmadan doğrudan kopyalanıp yapıştırılmamıştır. AI, bir eğitmen ve asistan olarak kullanılmıştır.*
