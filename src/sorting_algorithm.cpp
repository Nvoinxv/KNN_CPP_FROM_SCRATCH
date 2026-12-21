#include "../include/sorting_algorithm.hpp"

Sorting::Sorting() : n1(0), n2(0) {}

void Sorting::Merge_Vector_Double(std::vector<double> &data, int kiri,
                                  int tengah, int kanan) {
  n1 = tengah - kiri + 1; // UKURAN DATA KIRI
  n2 = kanan - tengah;    // UKURAN DATA KANAN

  std::vector<double> data_kiri(
      n1); // MENYESUAIKAN UKURAN DARI ARRAY KIRI DENGAN n1.
  std::vector<double> data_kanan(
      n2); // MENYESUAIKAN UKURAN DARI ARRAY KANAN DENGAN n2.

  for (int i = 0; i < n1; ++i) {
    data_kiri[i] = data[kiri + i];
  }

  for (int j = 0; j < n2; ++j) {
    data_kanan[j] = data[tengah + 1 + j];
  }

  int i = 0;
  int j = 0;
  int k = kiri;

  while (i < n1 && j < n2) {
    if (data_kiri[i] < data_kanan[j]) {
      data[k] = data_kiri[i];
      ++i;
    } else {
      data[k] = data_kanan[j];
      ++j;
    }

    ++k;
  }

  while (i < n1) {
    data[k] = data_kiri[i];
    ++i;
    ++k;
  }

  while (j < n2) {
    data[k] = data_kanan[j];
    ++j;
    ++k;
  }
}

void Sorting::MergeSortingDouble(std::vector<double> &data, int kiri,
                                 int kanan) {
  if (kiri >= kanan) {
    return;
  }

  int tengah = kiri + (kanan - kiri) / 2;

  MergeSortingDouble(data, kiri, tengah);
  MergeSortingDouble(data, tengah + 1, kanan);
  Merge_Vector_Double(data, kiri, tengah, kanan);
}

void Sorting::Merge_Vector_knn(std::vector<data_voting_knn> &data, int kiri,
                               int tengah, int kanan) {
  n1 = tengah - kiri + 1;
  n2 = kanan - tengah;

  std::vector<data_voting_knn> kiri_data(n1);
  std::vector<data_voting_knn> kanan_data(n2);

  for (int i = 0; i < n1; ++i) {
    kiri_data[i] = data[kiri + i];
  }

  for (int j = 0; j < n2; ++j) {
    kanan_data[j] = data[tengah + 1 + j];
  }

  int i = 0;
  int j = 0;
  int k = kiri;

  while (i < n1 && j < n2) {
    if (kiri_data[i].jarak < kanan_data[j].jarak) {
      data[k] = kiri_data[i];
      ++i;
    } else {
      data[k] = kanan_data[j];
      ++j;
    }

    ++k;
  }

  while (i < n1) {
    data[k] = kiri_data[i];
    ++i;
    ++k;
  }

  while (j < n2) {
    data[k] = kanan_data[j];
    ++j;
    ++k;
  }
}

void Sorting::MergeSortingKnn(std::vector<data_voting_knn> &data, int kiri,
                              int kanan) {
  if (kiri >= kanan) {
    return;
  }

  int tengah = kiri + (kanan - kiri) / 2;

  MergeSortingKnn(data, kiri, tengah);
  MergeSortingKnn(data, tengah + 1, kanan);
  Merge_Vector_knn(data, kiri, tengah, kanan);
}
