// BAGIAN IMPORT FILE MODULAR
#include "include/cleaning_data.hpp"
#include "include/data_voting_knn.hpp"
#include "include/knn_algorithm.hpp"
#include "include/membaca_csv.hpp"
#include "include/pembagian_data_pelatihan.hpp"
#include "include/preprocessing_data.hpp"
#include "include/sorting_algorithm.hpp"
#include "include/utils.hpp"

// BAGIAN IMPORT STANDARD LIBARY
#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>

// KITA MEMBUAT FUNGSI PENGUJIAN
// PADA SETIAP PERHITUNGAN AGAR
// BISA DIIMPELEMNTASI FULL.

int main() {
  // TESTING SORTING ALGORTIMA
  std::vector<double> data_testing = {3, 5, 2, 9, 1};
  int ukuran_data_testing = data_testing.size();

  utils_algorithm utils_algo;

  std::cout << "[TESTING] SEBELUM SORTING: ";
  utils_algo.Print_Vektor1D_double(data_testing);

  Sorting sort_algo;
  sort_algo.MergeSortingDouble(data_testing, 0, ukuran_data_testing - 1);

  std::cout << "[TESTING] SESUDAH SORTING: ";
  utils_algo.Print_Vektor1D_double(data_testing);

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

  // MELAKUKAN PENGECEKAN DATA!
  // PERTAMA-TAMA MELIHAT DISTRIBUSI DATA:
  cleaning_data_algorithm clean_data_algo;

  clean_data_algo.Distribusi_Klasifkasi(y_data);

  // MELIHAT, APAKAH ADA DATA YANG MENGANDUNG NAN?
  clean_data_algo.Pengecekan_Nan_Value(x_data, y_data);

  // MELAKUKAN PENGHAPUSAN OUTLIER DATA.
  clean_data_algo.Penghapusan_Outlier(x_data);

  // MELAKUKAN PREPROCESSING DATA.
  Preprocessing_Algortihm preprocess;
  preprocess.standard_scaling(x_data);

  // MENAMPILKAN HASIL SCALING:
  std::cout << "MENAMPILKAN 20 DATA HASIL SCALING: \n";
  long long max_baris = utils_algo.Nilai_Min_Long_Long(20, x_data.size());

  for (long long i = 0; i < max_baris; ++i) {

    long long max_kolom = utils_algo.Nilai_Min_Long_Long(20, x_data[i].size());

    for (long long j = 0; j < max_kolom; ++j) {
      std::cout << x_data[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";

  // IMPLEMENTASI PADA TRAIN TEST!
  // KITA MENGGUNAKAN 80% UNTUK PELATIHAN
  // DAN 20% UNTUK TESTING.
  split_train_test_algorithm split_train_test;
  train_test_data pembagian_data;

  double jumlah_data_latihan = 0.8;
  double jumlah_data_test = 0.2;

  pembagian_data = split_train_test.fit(x_data, y_data, jumlah_data_latihan,
                                        jumlah_data_test);

  // MENAMPILKAN SETIAP DATA X_TRAIN HINGGA Y_TEST.
  utils_algo.print_train_test(pembagian_data);

  // MENAMPILKAN UKURAN DATA DARI X_TRAIN HINGGA Y_TEST.
  utils_algo.ukuran_train_test(pembagian_data);

  // IMPLEMENTASI PADA MODEL ALGORTIMA KNN
  Algoritma_KNN algo_knn;

  int k = 5;

  std::vector<data_voting_knn> y_pred_knn =
      algo_knn.fit(pembagian_data.x_train, pembagian_data.x_test[0],
                   pembagian_data.y_train, k);

  // MELAKUKAN PRINT PADA HASIL Y_PRED_KNN
  std::cout << "HASIL PREDIKSI ALGORITMA KNN: \n";
  utils_algo.print_data_voting(y_pred_knn);

  return 0;
}
