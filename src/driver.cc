#include <iostream>
#include <stdexcept>

#include "solution.hpp"

int main() {
  /////////////////////////////////////////////////////////////////////////////
  // InsertBeforeEveryOccurrence
  /////////////////////////////////////////////////////////////////////////////

  std::cout << "Testing: InsertBeforeEveryOccurrence\n";
  unsigned int size1 = 5;
  int* arr1 = new int[size1]{4, 2, 7, 2, 9};

  std::cout << "Before: ";
  PrintArray(arr1, size1);
  InsertBeforeEveryOccurrence(arr1, size1, 2, 100);

  std::cout << "After: ";
  PrintArray(arr1, size1);
  std::cout << "\n\n";

  /////////////////////////////////////////////////////////////////////////////
  // ConcatenateArrays
  /////////////////////////////////////////////////////////////////////////////

  std::cout << "Testing: ConcatenateArrays\n";
  unsigned int size2 = 3;
  int* arr2 = new int[size2]{8, 8, 8};

  std::cout << "Array 1: ";
  PrintArray(arr1, size1);

  std::cout << "Array 2: ";
  PrintArray(arr2, size2);

  unsigned int combined_size = 0;
  int* combined = ConcatenateArrays(arr1, size1, arr2, size2, combined_size);

  std::cout << "Concatenated: ";
  PrintArray(combined, combined_size);
  std::cout << "\n\n";

  /////////////////////////////////////////////////////////////////////////////
  // MoveSelectionToFront
  /////////////////////////////////////////////////////////////////////////////

  std::cout << "Testing: MoveSelectionToFront\n";
  std::cout << "Before: ";
  PrintArray(combined, combined_size);

  MoveSelectionToFront(combined, combined_size, 2, 5);
  std::cout << "After: ";
  PrintArray(combined, combined_size);
  std::cout << "\n";

  // Important! Clean up dynamically allocated memory to avoid leaks.
  delete[] arr1;
  delete[] arr2;
  delete[] combined;

  return 0;
}