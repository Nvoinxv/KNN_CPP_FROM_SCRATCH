#include "../include/cleaning_data.hpp"
#include <cmath>
#include <stdexcept>
#include <type_traits>

cleaning_data_algorithm::cleaning_data_algorithm()
    : sorting_class(), Q1_MED(0.0), Q3_MED(0.0), HASIL_MEDIAN(0.0), kelas_0(),
      kelas_1(), kelas_2(), utils_algo() {}

double
cleaning_data_algorithm::Perhitungan_Median(std::vector<double> &x_data) {
  int n = x_data.size();

  if (n == 0) {
    throw std::invalid_argument("HARUS KE ISI SEMUA DATA!");
  }

  int tengah = n / 2;

  if (n % 2 == 0) {
    HASIL_MEDIAN = x_data[tengah] + (x_data[tengah] + 1) / 2;
    return HASIL_MEDIAN;
  } else {
    HASIL_MEDIAN = x_data[tengah];
    return HASIL_MEDIAN;
  }

  return HASIL_MEDIAN;
}

void cleaning_data_algorithm::Distribusi_Klasifkasi(
    std::vector<long long> &y_data) {
  if (y_data.empty()) {
    throw std::invalid_argument("TIDAK BOLEH KOSONG!");
  }

  int n = y_data.size();

  for (int i = 0; i < n; ++i) {
    if (y_data[i] == 0) {
      kelas_0.push_back({y_data[i]});
    }

    if (y_data[i] == 1) {
      kelas_1.push_back({y_data[i]});
    }

    if (y_data[i] == 2) {
      kelas_2.push_back({y_data[i]});
    }
  }

  std::cout << "BERIKUT INFORMASI DISTRIBUSI KLASIFIKASI\n";

  std::cout << "KELAS 0: ";
  utils_algo.Print_Vektor1D_long(kelas_0);

  std::cout << "KELAS 1: ";
  utils_algo.Print_Vektor1D_long(kelas_1);

  std::cout << "KELAS 2: ";
  utils_algo.Print_Vektor1D_long(kelas_2);

  long long ukuran_kelas_0 = kelas_0.size();
  long long ukuran_kelas_1 = kelas_1.size();
  long long ukuran_kelas_2 = kelas_2.size();

  std::cout << "UKURAN KELAS 0: " << ukuran_kelas_0 << "\n";
  std::cout << "UKURAN KELAS 1: " << ukuran_kelas_1 << "\n";
  std::cout << "UKURAN KELAS 2: " << ukuran_kelas_2 << "\n";

  long long hasil_perbedaan_distribusi = 0;

  if (ukuran_kelas_1 == ukuran_kelas_2) {
    hasil_perbedaan_distribusi = ukuran_kelas_0 - ukuran_kelas_1;
  }

  std::cout << "HASIL PERBEDAAN DISTRIBUSI: " << hasil_perbedaan_distribusi
            << "\n";

  std::cout << "KATEGORI DISTRIBUSI: ";

  if (hasil_perbedaan_distribusi >= 0 || hasil_perbedaan_distribusi <= 5) {
    std::cout << "BAGUS\n";
  } else if (hasil_perbedaan_distribusi >= 6 ||
             hasil_perbedaan_distribusi <= 15) {
    std::cout << "NORMAL\n";
  } else if (hasil_perbedaan_distribusi >= 16) {
    std::cout << "TIDAK NORMAL\n";
  } else {
    throw std::invalid_argument("DI BAWAH NOL TIDAK VALID!");
  }
}

void cleaning_data_algorithm::Pengecekan_Nan_Value(
    std::vector<std::vector<double>> &x_data, std::vector<long long> &y_data) {
  int ukuran_data = x_data.size();

  if (ukuran_data == 0 && y_data.size()) {
    throw std::invalid_argument("UKURAN HARUS SAMA!");
  }

  int tampungan_nilai_x_nan = 0;
  int tampungan_nilai_y_nan = 0;

  for (int i = 0; i < ukuran_data; ++i) {
    int kiri = i;
    int kanan = utils_algo.Nilai_Min_Long_Long(i + 1, ukuran_data - 1);

    while (kiri < kanan) {
      if (std::isnan(x_data[kiri][kanan])) {
        std::cout << "NILAI X_DATA NAN KETEMU: " << x_data[kiri][kanan] << "\n";
        tampungan_nilai_x_nan = x_data[kiri][kanan];
      }

      if (std::isnan(y_data[kiri])) {
        std::cout << "NILAI Y_DATA NAN KETEMU: " << y_data[kiri] << "\n";
        tampungan_nilai_y_nan = y_data[kiri];
      } else {
        std::cout << "NILAI Y_DATA NAN KETEMU: " << y_data[kanan] << "\n";
        tampungan_nilai_y_nan = y_data[kanan];
      }

      ++kiri;
      --kanan;
    }
  }

  std::cout << "TOTAL NILAI X_DATA MEMILIKI NAN: " << tampungan_nilai_x_nan
            << "\n";
  std::cout << "TOTAL NILAI Y_DATA MEMILIKI NAN: " << tampungan_nilai_y_nan
            << "\n";
}
