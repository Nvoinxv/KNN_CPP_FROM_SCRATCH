#ifndef SORTING_ALGORITHM_HPP
#define SORTING_ALGORITHM_HPP

#include <iostream>
#include <vector>

#include "pembagian_data_pelatihan.hpp"

class Sorting {
private:
  int n1 = 0;
  int n2 = 0;

  int i = 0;
  int j = 0;

  std::vector<double> data_kiri;
  std::vector<double> data_kanan;

public:
  void Merge_Vector_Double(std::vector<double> &data, int kiri, int tengah,
                           int kanan);
  void MergeSortingDouble(std::vector<double> &data, int kiri, int kanan);
};

#endif
