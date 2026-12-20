# SECURE LIGHT MONITOR

### Sistem Deteksi Intensitas Cahaya Berbasis ESP32 dengan Secure MQTT dan LED Matrix 8x8

---

## Identitas Mahasiswa

| Keterangan | Informasi |
|---|---|
| Nama | Meysa Ramelia Putri |
| NIM | 3312501018 |
| Kelas | IF3C-Pagi |
| Program Studi | D3 Teknik Informatika |
| Perguruan Tinggi | Politeknik Negeri Batam |
| Mata Kuliah | Pilihan 1 (IoT) |
| Jenis Tugas | Praktikum Mandiri - Secure MQTT |

---

## 1. Deskripsi Proyek

Secure Light Monitor merupakan proyek Internet of Things (IoT) yang dirancang untuk mendeteksi intensitas cahaya menggunakan sensor LDR dengan ESP32 sebagai mikrokontroler utama.

Data hasil pembacaan sensor diproses oleh ESP32 dan ditampilkan melalui LED Matrix 8x8 dalam bentuk simbol yang menunjukkan kondisi terang atau gelap.

Selain itu, sistem menggunakan protokol MQTT untuk mengirimkan data sensor ke broker privat Mosquitto. Komunikasi MQTT diamankan menggunakan autentikasi username dan password agar akses terhadap broker tidak dapat dilakukan secara anonim.

## 2. Tujuan

1. Menerapkan pembacaan intensitas cahaya menggunakan sensor LDR.
2. Mengimplementasikan ESP32 sebagai pengolah data sensor.
3. Menampilkan status cahaya melalui LED Matrix 8x8.
4. Menerapkan komunikasi MQTT menggunakan broker privat Mosquitto.
5. Mengamankan komunikasi MQTT menggunakan autentikasi username dan password.
6. Menguji perbedaan akses MQTT sebelum dan sesudah diamankan.

## 3. Komponen dan Perangkat

- ESP32
- Sensor LDR
- LED Matrix 8x8
- Breadboard
- Kabel jumper
- Kabel USB

## 4. Software yang Digunakan

- Visual Studio Code
- PlatformIO
- Arduino Framework
- Mosquitto MQTT Broker
- MQTT Explorer
- GitHub

## 5. Alur Kerja Sistem

1. Sensor LDR membaca intensitas cahaya lingkungan.
2. ESP32 memproses hasil pembacaan sensor.
3. LED Matrix 8x8 menampilkan simbol berdasarkan kondisi cahaya.
4. ESP32 mengirimkan data sensor melalui protokol MQTT.
5. Mosquitto menerima pesan menggunakan autentikasi.
6. MQTT Explorer digunakan untuk memantau pesan yang dikirimkan.

## 6. Implementasi Keamanan

Keamanan komunikasi MQTT diterapkan menggunakan broker privat Mosquitto dengan autentikasi username dan password.

Kredensial disimpan secara terpisah dari kode utama dan tidak disertakan dalam repository GitHub.

Pengujian dilakukan dengan membandingkan akses menggunakan dan tanpa kredensial.

## 7. Pengujian Sistem

Pengujian meliputi:
- Pembacaan sensor LDR.
- Tampilan LED Matrix 8x8.
- Koneksi ESP32 dengan broker MQTT.
- Pengiriman data melalui MQTT.
- Pengujian autentikasi username dan password.
- Pengujian akses tanpa kredensial.

## 8. Dokumentasi

Dokumentasi berupa foto rangkaian, hasil pengujian, dan video demonstrasi sistem akan ditambahkan setelah implementasi perangkat selesai.

---

**Meysa Ramelia Putri**  
NIM: 3312501018  
D3 Teknik Informatika  
Politeknik Negeri Batam
