#ifndef SORTING_ALGORITHM_HPP
#define SORTING_ALGORITHM_HPP

#include <iostream>
#include <vector>

#include "data_voting_knn.hpp"
#include "pembagian_data_pelatihan.hpp"

class Sorting {
private:
  int n1 = 0;
  int n2 = 0;

public:
  Sorting();

  void Merge_Vector_Double(std::vector<double> &data, int kiri, int tengah,
                           int kanan);
  void MergeSortingDouble(std::vector<double> &data, int kiri, int kanan);

  void Merge_Vector_knn(std::vector<data_voting_knn> &data, int kiri,
                        int tengah, int kanan);

  void MergeSortingKnn(std::vector<data_voting_knn> &data, int kiri, int kanan);
};

#endif
