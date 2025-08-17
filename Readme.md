So disini gw buat projek Machine Learning from scratch.
Gw pakai bahasa c++ karna gw lebih demen aja sama tuh bahasa jadi ya karna gw buat from scratch, arti nya gw buat semua nya dengan pure matematika. Pada dasar nya machine learning itu perhitungan matematika jadi ya gw berusaha buat manual disini.

Jadi disini adalah rumus linear regression itu seperti ini:

Persamaan garis regresi:

$$
y = c + m \cdot x
$$

Dimana slope \(m\) dihitung dengan:

$$
m = \frac{\sum (x - \bar{x})(y - \bar{y})}{\sum (x - \bar{x})^2}
$$

dan intercept \(c\) dihitung dengan:

$$
c = \bar{y} - m \cdot \bar{x}
$$

---

## Cara Kerja:

1. Hitung rata-rata \( \bar{x} \) dan \( \bar{y} \)
2. Hitung slope \( m \) dengan formula di atas
3. Hitung intercept \( c \)
4. Gunakan persamaan garis regresi untuk prediksi \( y \)

lalu kau hitung gradient nya dengan optimizer buat update parameter pembelajaran nya.
Rumus nya di nyatakan sebagai berikut:

vt = β1vt-1 + (1-β1)gt
mt = β2mt-1 + (1-β2)gt2
θt+1 = θt – α * vt / (sqrt(mt) + ε)

Lalu sisa nya perhitungan R2 dan MSE buat fungsi kerugian nya.
Untuk mse di nyatakn rumus nya sebagai berikut:
MSE = (1/n) * Σ (y_i - y_pred_i)^2

Untuk r2 score rumus nya seperti ini:
R² = 1 - (Σ (y_i - y_pred_i)^2) / (Σ (y_i - mean(y))^2)


Jadi itu saja dari penjelasan gw sekian terima kasih!