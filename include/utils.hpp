#ifndef UTILS_HPP
#define UTILS_HPP

#include <iostream>
#include <vector>

#include "data_voting_knn.hpp"
#include "pembagian_data_pelatihan.hpp"

class utils_algorithm {
private:
  double hasil_konversi_2d_to_1d_double = 0.0;
  double hasil_konversi_1d_to_skalar_double = 0.0;

  long long hasil_konversi_2d_to_1d_long = 0;
  long long hasil_konversi_1d_to_skalar_long = 0;

public:
  utils_algorithm();

  // VERSI TIPE DATA DOUBLE
  std::vector<double>
  Konversi_2d_to_1d_double(const std::vector<std::vector<double>> &x_data_2d);

  double Konversi_1d_to_skalar_double(const std::vector<double> &x_data_1d);

  void Print_Vektor2D_double(const std::vector<std::vector<double>> &x_data_2d);
  void Print_Vektor1D_double(const std::vector<double> &x_data_1d);

  // VERSI TIPE DATA LONG
  std::vector<long long>
  Konversi_2d_to_1d_long(const std::vector<std::vector<long long>> &x_data_2d);
  long long Konversi_1d_to_skalar_long(const std::vector<long long> &x_data_1d);

  void
  Print_Vektor2D_long(const std::vector<std::vector<long long>> &x_data_2d);
  void Print_Vektor1D_long(const std::vector<long long> &x_data_1d);

  // KITA TAMBAHKAN BAGIAN STRUCT
  // TIPE DATA UNTUK SPLIT TRAINING
  // DAN SETERUSNYA.
  void print_train_test(train_test_data &data_);
  void ukuran_train_test(train_test_data &data_);

  // MEMBUAT FUNGSI NILAI MAX DAN MIN
  double Nilai_Max_Double(double a, double b);
  double Nilai_Min_Double(double a, double b);

  long long Nilai_Max_Long_Long(long long a, long long b);
  long long Nilai_Min_Long_Long(long long a, long long b);

  // MENAMBAHKAN PRINT DARI BAGIAN STRUCT
  // DATA VOTING KNN DAN JUGA UKURAN VEKTOR.
  void print_data_voting(std::vector<data_voting_knn> &data_);
  void ukuran_data_voting(std::vector<data_voting_knn> &data_);
};

#endif // !UTILS_HPP
