#ifndef KNN_ALGORITHM_HPP
#define KNN_ALGORITHM_HPP

#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

struct data_voting_knn {
  double jarak;
  long kelas;
};

class Algoritma_KNN {
public:
  Algoritma_KNN();

  std::vector<data_voting_knn> fit(std::vector<std::vector<double>> &x_train,
                                   std::vector<double> &x_test,
                                   std::vector<long long> &y_train);
};
#endif // !KNN_ALGORITHM_HPP
