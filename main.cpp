// BAGIAN IMPORT FILE MODULAR
#include "include/membaca_csv.hpp"
#include "include/utils.hpp"

// BAGIAN IMPORT STANDARD LIBARY
#include <fstream>
#include <iostream>

// KITA MEMBUAT FUNGSI PENGUJIAN
// PADA SETIAP PERHITUNGAN AGAR
// BISA DIIMPELEMNTASI FULL.

int main() {
  // MENYIAPKAN FILE CSV
  std::ifstream file_csv("/home/nvoinxv/Documents/KNN_FROM_SCRATCH_CPP/"
                         "dataset_klasifikasi_3_kelas_250_baris.csv");

  std::vector<std::vector<double>> x_data;
  std::vector<long long> y_data;

  // IMPLEMENTASI TESTING UNTUK MEMBACA FILE CSV
  Read_Csv_Algorithm algo_read_csv;

  // MENAMPILKAN FUNGSI DARI READ_CSV
  algo_read_csv.read_csv(file_csv, x_data, y_data);

  // MENAMPILKAN FUNGSI UNTUK MEMBACA
  // TIPE DATA DARI SETIAP KOLOM.
  algo_read_csv.pengecekan_tipe_data(x_data, y_data);

  // MENAMPILKAN OUTPUT DARI
  // ALGORITMA FUNGSI READ_CSV
  int jumlah_sample = 0;

  std::cout << "MASUKKAN INPUT JUMLAH SAMPLE: ";
  std::cin >> jumlah_sample;

  bool pemilihan_mode = false;

  std::cout
      << "JIKA MEMILIH true: LANGSUNG SELURUH SAMPLE X_DATA DAN Y_DATA.\n";
  std::cout << "JIKA MEMILIH false: MENENTUKAN JUMLAH INPUT SAMPLE.\n";

  std::cout << "MASUKKAN PEMILIHAN MODE (true/false): ";
  std::cin >> pemilihan_mode;

  algo_read_csv.hasil_read_csv(x_data, y_data, jumlah_sample, pemilihan_mode);

  return 0;
}
