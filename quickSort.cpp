#include <vector>
#include <iostream>


template <typename T>
void quick_sort(std::vector<T>& a, int lo, int hi) {  // sorts [lo, hi] inclusive
    while (lo < hi) {
        T pivot = a[lo + (hi - lo) / 2];  // middle pivot avoids worst case on sorted input
        int i = lo, j = hi;
        while (i <= j) {
            while (a[i] < pivot) i++;
            while (pivot < a[j]) j--;
            if (i <= j) std::swap(a[i++], a[j--]);
        }
        // Recurse on the smaller part, loop on the larger: keeps stack depth O(log n)
        if (j - lo < hi - i) { quick_sort(a, lo, j); lo = i; }
        else                 { quick_sort(a, i, hi); hi = j; }
    }
}

template <typename T>
void quick_sort(std::vector<T>& a) {
    if (!a.empty()) quick_sort(a, 0, static_cast<int>(a.size()) - 1);
}
