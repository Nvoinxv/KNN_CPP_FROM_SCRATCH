#include "../include/cleaning_data.hpp"
#include <algorithm>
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
    // HASIL_MEDIAN = (x_data[tengah - 1] + x_data[tengah]) / 2;
    return (x_data[tengah - 1] + x_data[tengah]) / 2;
  }
  // HASIL_MEDIAN = x_data[tengah];
  return x_data[tengah];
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

  int tampungan_nilai_x_nan = 0;
  int tampungan_nilai_y_nan = 0;

  for (int i = 0; i < x_data.size(); ++i) {
    for (int j = 0; j < x_data[i].size(); ++j) {
      if (std::isnan(x_data[i][j])) {
        tampungan_nilai_x_nan = x_data[i][j];
        ++tampungan_nilai_x_nan;
      }
    }
  }

  for (int i = 0; i < y_data.size(); ++i) {
    if (std::isnan(y_data[i])) {
      tampungan_nilai_y_nan = y_data[i];
      ++tampungan_nilai_y_nan;
    }
  }

  std::cout << "TOTAL NILAI X_DATA MEMILIKI NAN: " << tampungan_nilai_x_nan
            << "\n";

  std::cout << "TOTAL NILAI Y_DATA MEMILIKI NAN: " << tampungan_nilai_y_nan
            << "\n";
}

void cleaning_data_algorithm::Penghapusan_Outlier(
    std::vector<std::vector<double>> &x_data) {
  if (x_data.empty()) {
    throw std::invalid_argument("TIDAK BOLEH KOSONG!");
  }

  int ukuran_data_x = x_data[0].size();
  int ukuran_data = x_data.size();

  std::cout << "DATA SEBELUM MELAKUKAN PENGHAPUSAN OUTLIER: " << ukuran_data
            << "\n";

  std::vector<double> Q1_GABUNGAN(ukuran_data_x);
  std::vector<double> Q3_GABUNGAN(ukuran_data_x);

  for (int i = 0; i < ukuran_data_x; ++i) {
    std::vector<double> kolom_data;

    for (const auto &data_kolom : x_data) {
      kolom_data.push_back({data_kolom[i]});
    }

    long ukuran_data = kolom_data.size();

    std::cout << "[DEBUG] UKURAN DATA KOLOM: " << ukuran_data << "\n";

    int kiri = 0;
    int kanan = ukuran_data - 1;

    // std::cout << "[DEBUG] SEBELUM SORTING: \n";
    // utils_algo.Print_Vektor1D_double(kolom_data);

    sorting_class.MergeSortingDouble(kolom_data, 0, kanan);

    // std::cout << "[DEBUG] SESUDAH SORTING: \n";
    // utils_algo.Print_Vektor1D_double(kolom_data);

    long nilai_tengah = ukuran_data / 2;

    std::vector<double> Q3_ATAS(kolom_data.begin() + nilai_tengah +
                                    (ukuran_data % 2),
                                kolom_data.end());

    long ukuran_Q3_atas = Q3_ATAS.size();

    // std::cout << "[DEBUG] UKURAN DATA Q3: " << ukuran_Q3_atas << "\n";
    // std::cout << "[DEBUG] ISI DATA Q3: \n";
    // utils_algo.Print_Vektor1D_double(Q3_ATAS);

    std::vector<double> Q1_BAWAH(kolom_data.begin(),
                                 kolom_data.begin() + nilai_tengah);

    long ukuran_Q1_bawah = Q1_BAWAH.size();

    // std::cout << "[DEBUG] UKURAN DATA Q1: " << ukuran_Q1_bawah << "\n";
    // std::cout << "[DEBUG] ISI DATA Q1: \n";
    // utils_algo.Print_Vektor1D_double(Q1_BAWAH);

    Q3_MED = Perhitungan_Median(Q3_ATAS);
    Q1_MED = Perhitungan_Median(Q1_BAWAH);

    Q1_GABUNGAN[i] = Q1_MED;
    Q3_GABUNGAN[i] = Q3_MED;
  }

  // std::cout << "[DEBUG] Q1_GABUNGAN: \n";
  // utils_algo.Print_Vektor1D_double(Q1_GABUNGAN);

  // std::cout << "[DEBUG] Q3_GABUNGAN: \n";
  // utils_algo.Print_Vektor1D_double(Q3_GABUNGAN);

  // Q1_GABUNGAN.push_back(Q1_MED);
  // Q3_GABUNGAN.push_back(Q3_MED);

  std::vector<double> IQR(ukuran_data_x);
  std::vector<double> Q1_(ukuran_data_x);
  std::vector<double> Q3_(ukuran_data_x);

  for (int i = 0; i < ukuran_data_x; ++i) {
    IQR[i] = Q3_GABUNGAN[i] - Q1_GABUNGAN[i];
    Q1_[i] = Q1_GABUNGAN[i] - 1.5 * IQR[i];
    Q3_[i] = Q3_GABUNGAN[i] + 1.5 * IQR[i];
  }

  // std::cout << "[DEBUG] Q3_: \n";
  // utils_algo.Print_Vektor1D_double(Q3_);

  // std::cout << "[DEBUG] Q1_: \n";
  // utils_algo.Print_Vektor1D_double(Q1_);

  auto penghapusan_outlier = std::remove_if(
      x_data.begin(), x_data.end(), [&](const std::vector<double> data) {
        for (int i = 0; i < data.size(); ++i) {
          if (data[i] < Q1_[i] || data[i] > Q3_[i]) {
            return true;
          }
        }
        return false;
      });

  x_data.erase(penghapusan_outlier, x_data.end());

  std::cout << "UKURAN DATA SETELAH MELAKUKAN PENGHAPUSAN OUTLIER: "
            << x_data.size() << "\n";
}
