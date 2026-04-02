#include "solution.hpp"

#include <stdexcept>

// Helper function to print the contents of an array (provided).
void PrintArray(const int arr[], unsigned int size) {
  std::cout << "[";
  for (unsigned int i = 0; i < size; ++i) {
    std::cout << arr[i];
    if (i + 1 < size) {
      std::cout << ", ";
    }
  }
  std::cout << "]\n";
}

// Implement the following functions:
void InsertBeforeEveryOccurrence(int*& arr,
                                 unsigned int& size,
                                 int target,
                                 int value_to_insert) {
  return;
}

int* ConcatenateArrays(const int arr1[],
                       unsigned int size1,
                       const int arr2[],
                       unsigned int size2,
                       unsigned int& new_size) {
  return nullptr;
}

void MoveSelectionToFront(int*& arr,
                          unsigned int size,
                          unsigned int start,
                          unsigned int end) {
  return;
}