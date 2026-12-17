#include <iostream>
#include <vector>
using namespace std;

template <typename T>
void merge_sort(std::vector<T>& a, std::vector<T>& tmp, int lo, int hi) {  // sorts [lo, hi)
    if (hi - lo < 2) return;
    int mid = lo + (hi - lo) / 2;
    merge_sort(a, tmp, lo, mid);
    merge_sort(a, tmp, mid, hi);

    int i = lo, j = mid, k = lo;
    while (i < mid && j < hi)
        tmp[k++] = (a[j] < a[i]) ? a[j++] : a[i++];  // takes left on ties -> stable
    while (i < mid) tmp[k++] = a[i++];
    while (j < hi)  tmp[k++] = a[j++];
    for (k = lo; k < hi; k++) a[k] = tmp[k];
}

template <typename T>
void merge_sort(std::vector<T>& a) {
    std::vector<T> tmp(a.size());
    merge_sort(a, tmp, 0, static_cast<int>(a.size()));
}
