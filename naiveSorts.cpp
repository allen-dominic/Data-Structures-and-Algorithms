#include <algorithm>
#include <vector>

//including utility and cstddef to allow for portability although most likely won't be needed.
#include <utility>
#include <cstddef> // size_t
using namespace std;

template <typename T>
void bubbleSort(vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        bool swapped = false;
        for (size_t j = 1; j < values.size() - i; ++j) {
            if (values[j] < values[j - 1]) {
                swap(values[j - 1], values[j]);
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

template <typename T>
void bubbleSort(T values[], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        bool swapped = false;
        for (size_t j = 1; j < size - i; ++j) {
            if (values[j] < values[j - 1]) {
                swap(values[j - 1], values[j]);
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

template <typename T>
void selectionSort(vector<T>& values) {
    for (size_t i = 0; i < values.size(); ++i) {
        size_t smallest = i;
        for (size_t j = i + 1; j < values.size(); ++j) {
            if (values[j] < values[smallest]) {
                smallest = j;
            }
        }
        if (smallest != i) {
            swap(values[i], values[smallest]);
        }
    }
}

template <typename T>
void selectionSort(T values[], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        size_t smallest = i;
        for (size_t j = i + 1; j < size; ++j) {
            if (values[j] < values[smallest]) {
                smallest = j;
            }
        }
        if (smallest != i) {
            swap(values[i], values[smallest]);
        }
    }
}

template <typename T>
void insertionSort(vector<T>& values) {
    for (size_t i = 1; i < values.size(); ++i) {
        T key = values[i];
        size_t j = i;
        while (j > 0 && key < values[j - 1]) {
            values[j] = values[j - 1];
            --j;
        }
        values[j] = key;
    }
}

template <typename T>
void insertionSort(T values[], size_t size) {
    for (size_t i = 1; i < size; ++i) {
        T key = values[i];
        size_t j = i;
        while (j > 0 && key < values[j - 1]) {
            values[j] = values[j - 1];
            --j;
        }
        values[j] = key;
    }
}

template <typename T>
void bubble_sort(vector<T>& values) {
    bubbleSort(values);
}

template <typename T>
void selection_sort(vector<T>& values) {
    selectionSort(values);
}

template <typename T>
void insertion_sort(vector<T>& values) {
    insertionSort(values);
}
