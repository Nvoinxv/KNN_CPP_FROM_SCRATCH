#include "../include/utils.hpp"
#include <iostream>
#include <iterator>
#include <stdexcept>
#include <vector>

utils_algorithm::utils_algorithm()
    : hasil_konversi_2d_to_1d_double(0.0),
      hasil_konversi_1d_to_skalar_double(0.0),
      hasil_konversi_2d_to_1d_long(0.0), hasil_konversi_1d_to_skalar_long(0.0) {

}

// KITA BUAT VERSI UNTUK IMPLEMENTASI LOGIKA
// TERUTAMA DOUBLE TIPE DATA.
std::vector<double> utils_algorithm::Konversi_2d_to_1d_double(
    const std::vector<std::vector<double>> &x_data_2d) {
  std::vector<double> hasil_1d;

  for (const auto &baris_data : x_data_2d) {
    for (const auto &kolom_data : baris_data) {
      hasil_1d.push_back(kolom_data);
    }
  }

  return hasil_1d;
}

double utils_algorithm::Konversi_1d_to_skalar_double(
    const std::vector<double> &x_data_1d) {
  for (const auto &baris_data : x_data_1d) {
    hasil_konversi_1d_to_skalar_double = baris_data;
  }

  return hasil_konversi_1d_to_skalar_double;
}

void utils_algorithm::Print_Vektor2D_double(
    const std::vector<std::vector<double>> &x_data_2d) {
  for (int i = 0; i < x_data_2d.size(); ++i) {
    for (int j = 0; j < x_data_2d[i].size(); ++j) {
      std::cout << x_data_2d[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";
}

void utils_algorithm::Print_Vektor1D_double(
    const std::vector<double> &x_data_1d) {
  for (int i = 0; i < x_data_1d.size(); ++i) {
    std::cout << x_data_1d[i] << " ";
  }

  std::cout << "\n";
}

// BAGIAN TIPE DATA LONG LONG
std::vector<long long> utils_algorithm::Konversi_2d_to_1d_long(
    const std::vector<std::vector<long long>> &x_data_2d) {
  std::vector<long long> hasil_konversi;

  for (const auto &baris_data : x_data_2d) {
    for (const auto &kolom_data : baris_data) {
      hasil_konversi.push_back(kolom_data);
    }
  }

  return hasil_konversi;
}

long long utils_algorithm::Konversi_1d_to_skalar_long(
    const std::vector<long long> &x_data_1d) {
  for (const auto &baris_data : x_data_1d) {
    hasil_konversi_1d_to_skalar_long = baris_data;
  }

  return hasil_konversi_1d_to_skalar_long;
}

void utils_algorithm::Print_Vektor2D_long(
    const std::vector<std::vector<long long>> &x_data_2d) {
  for (int i = 0; i < x_data_2d.size(); ++i) {
    for (int j = 0; j < x_data_2d[i].size(); ++j) {
      std::cout << x_data_2d[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";
}

void utils_algorithm::Print_Vektor1D_long(
    const std::vector<long long> &x_data_1d) {
  for (int i = 0; i < x_data_1d.size(); ++i) {
    std::cout << x_data_1d[i] << " ";
  }

  std::cout << "\n";
}

// VERSI TIPE DATA YANG STRUCT
// DENGAN TRAIN_TEST_DATA.
void utils_algorithm::print_train_test(train_test_data &data_) {
  // VERSI X_TRAIN.
  std::cout << "INPUT X_TRAIN: " << "\n";

  for (int i = 0; i < data_.x_train.size(); ++i) {
    for (int j = 0; j < data_.x_train[i].size(); ++j) {
      std::cout << data_.x_train[i][j] << " ";
    }
    std::cout << "\n";
  }

  std::cout << "\n";

  // VERSI X_TEST
  std::cout << "INPUT X_TEST: " << "\n";

  for (int i = 0; i < data_.x_test.size(); ++i) {
    for (int j = 0; j < data_.x_test[i].size(); ++j) {
      std::cout << data_.x_test[i][j] << " ";
    }

    std::cout << "\n";
  }

  std::cout << "\n";

  // VERSI Y_TRAIN
  std::cout << "INPUT Y_TRAIN: " << "\n";

  for (int i = 0; i < data_.y_train.size(); ++i) {
    std::cout << data_.y_train[i] << " ";
  }
  std::cout << "\n";

  // VERSI Y_TEST
  std::cout << "INPUT Y_TEST: " << "\n";

  for (int i = 0; i < data_.y_test.size(); ++i) {
    std::cout << data_.y_test[i] << " ";
  }
  std::cout << "\n";
}

void utils_algorithm::ukuran_train_test(train_test_data &data_) {
  long long ukuran_x_train = data_.x_train.size();
  long long ukuran_x_test = data_.x_test.size();

  long long ukuran_y_train = data_.y_train.size();
  long long ukuran_y_test = data_.y_test.size();

  std::cout << "UKURAN X_TRAIN: " << ukuran_x_train << "\n";
  std::cout << "UKURAN X_TEST: " << ukuran_x_test << "\n";
  std::cout << "UKURAN Y_TRAIN: " << ukuran_y_train << "\n";
  std::cout << "UKURAN Y_TEST: " << ukuran_y_test << "\n";
}

double utils_algorithm::Nilai_Max_Double(double a, double b) {
  double hasil = 0;

  if (a > b) {
    hasil = a;
  } else {
    hasil = b;
  }

  return hasil;
}

double utils_algorithm::Nilai_Min_Double(double a, double b) {
  double hasil = 0;

  if (a < b) {
    hasil = a;
  } else {
    hasil = b;
  }

  return hasil;
}

long long utils_algorithm::Nilai_Max_Long_Long(long long a, long long b) {
  long long hasil = 0;

  if (a > b) {
    hasil = a;
  } else {
    hasil = b;
  }

  return hasil;
}

long long utils_algorithm::Nilai_Min_Long_Long(long long a, long long b) {
  long long hasil = 0;

  if (a < b) {
    hasil = a;
  } else {
    hasil = b;
  }

  return hasil;
}

void utils_algorithm::print_data_voting(std::vector<data_voting_knn> &data_) {
  int ukuran_data_voting = data_.size();

  std::cout << "DATA JARAK: \n";

  for (int i = 0; i < ukuran_data_voting; ++i) {
    std::cout << data_[i].jarak << " ";
  }

  std::cout << "\n";

  std::cout << "DATA KELAS: \n";

  for (int i = 0; i < ukuran_data_voting; ++i) {
    std::cout << data_[i].kelas << " ";
  }

  std::cout << "\n";
}

void utils_algorithm::ukuran_data_voting(std::vector<data_voting_knn> &data_) {
  int ukuran_data_voting = data_.size();

  std::cout << "UKURAN DATA VOTING: " << ukuran_data_voting << "\n";
}
