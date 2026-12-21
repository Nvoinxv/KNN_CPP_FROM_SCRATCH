#ifndef KNN_ALGORITHM_HPP
#define KNN_ALGORITHM_HPP

#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

#include "data_voting_knn.hpp"
#include "sorting_algorithm.hpp"

class Algoritma_KNN {
private:
  Sorting sorting;

public:
  Algoritma_KNN();

  std::vector<data_voting_knn> fit(std::vector<std::vector<double>> &x_train,
                                   std::vector<double> &x_test,
                                   std::vector<long long> &y_train, int &k);

  std::vector<long long>
  prediksi_x_test(std::vector<std::vector<double>> &x_test,
                  std::vector<std::vector<double>> &x_train,
                  std::vector<long long> &y_train, int &k);
};
#endif // !KNN_ALGORITHM_HPP
