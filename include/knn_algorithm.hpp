#ifndef KNN_ALGORITHM_HPP
#define KNN_ALGORITHM_HPP

#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

#include "sorting_algorithm.hpp"

struct data_voting_knn {
  double jarak;
  long kelas;
};

class Algoritma_KNN {
private:
  Sorting sorting;

public:
  Algoritma_KNN();

  std::vector<data_voting_knn> fit(std::vector<std::vector<double>> &x_train,
                                   std::vector<double> &x_test,
                                   std::vector<long long> &y_train, int &k);
};
#endif // !KNN_ALGORITHM_HPP
