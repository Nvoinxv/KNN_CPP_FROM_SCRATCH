#include "../include/sorting_algorithm.hpp"

Sorting::Sorting() : n1(0), n2(0), i(0), j(0) {}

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
    data_kanan[i] = data[tengah + 1 + i];
  }

  int k = kiri;

  while (i < n1 && j < n2) {
    if (data_kiri[i] <= data_kanan[j]) {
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
