#ifndef KFOLD_ALGORITHM_HPP
#define KFOLD_ALGORITHM_HPP

#include "data_voting_knn.hpp"
#include "knn_algorithm.hpp"
#include "metrics_evaluasi.hpp"
#include <vector>

class Kfold {
private:
  Algoritma_KNN knn;
  Metrics_Algorithm metrics;

  int n_sample = 0;
  int kfold_size = 0;

  std::vector<std::vector<double>> x_train;
  std::vector<std::vector<double>> x_test;

  std::vector<long long> y_train;
  std::vector<long long> y_test;

public:
  Kfold();

  double fit(std::vector<std::vector<double>> &x_data,
             std::vector<long long> &y_data, int &n_split);
};

#endif
