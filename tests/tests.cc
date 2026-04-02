// clang-format off
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//  Written By : <Your Name>                  Environment : ubuntu:bionic               //
//  Date ......: <00/00/00>                      Compiler ...: clang-10                    //
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
// clang-format on
/////////////////////////////////////////////////////////////////////////////////////////////
//                             Framework Set-up //
/////////////////////////////////////////////////////////////////////////////////////////////
#ifndef CATCH_CONFIG_MAIN
#  define CATCH_CONFIG_MAIN
#endif
#include <initializer_list>
#include <stdexcept>

#include "catch.hpp"
#include "solution.hpp"

/////////////////////////////////////////////////////////////////////////////////////////////
//                                Helpers/Constants //
/////////////////////////////////////////////////////////////////////////////////////////////

void RequireArrayEquals(const int arr[],
                        unsigned int size,
                        std::initializer_list<int> expected) {
  REQUIRE(size == expected.size());

  unsigned int i = 0;
  for (int value : expected) {
    INFO("Mismatch at index " << i);
    REQUIRE(arr[i] == value);
    ++i;
  }
}

/////////////////////////////////////////////////////////////////////////////////////////////
//                                Test Cases //
/////////////////////////////////////////////////////////////////////////////////////////////

TEST_CASE(
    "InsertBeforeEveryOccurrence inserts before one occurrence in the middle",
    "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 4;
  int* arr = new int[size]{4, 2, 7, 9};

  InsertBeforeEveryOccurrence(arr, size, 2, 100);

  RequireArrayEquals(arr, size, {4, 100, 2, 7, 9});

  delete[] arr;
}

TEST_CASE(
    "InsertBeforeEveryOccurrence inserts before multiple separated occurrences",
    "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 5;
  int* arr = new int[size]{4, 2, 7, 2, 9};

  InsertBeforeEveryOccurrence(arr, size, 2, 100);

  RequireArrayEquals(arr, size, {4, 100, 2, 7, 100, 2, 9});

  delete[] arr;
}

TEST_CASE("InsertBeforeEveryOccurrence inserts before consecutive occurrences",
          "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 5;
  int* arr = new int[size]{5, 3, 3, 3, 8};

  InsertBeforeEveryOccurrence(arr, size, 3, 1);

  RequireArrayEquals(arr, size, {5, 1, 3, 1, 3, 1, 3, 8});

  delete[] arr;
}

TEST_CASE(
    "InsertBeforeEveryOccurrence inserts before every element when all match",
    "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 3;
  int* arr = new int[size]{6, 6, 6};

  InsertBeforeEveryOccurrence(arr, size, 6, 0);

  RequireArrayEquals(arr, size, {0, 6, 0, 6, 0, 6});

  delete[] arr;
}

TEST_CASE(
    "InsertBeforeEveryOccurrence inserts before first element when first "
    "element matches",
    "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 3;
  int* arr = new int[size]{9, 4, 5};

  InsertBeforeEveryOccurrence(arr, size, 9, 7);

  RequireArrayEquals(arr, size, {7, 9, 4, 5});

  delete[] arr;
}

TEST_CASE(
    "InsertBeforeEveryOccurrence inserts before last element when last element "
    "matches",
    "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 3;
  int* arr = new int[size]{1, 2, 3};

  InsertBeforeEveryOccurrence(arr, size, 3, 8);

  RequireArrayEquals(arr, size, {1, 2, 8, 3});

  delete[] arr;
}

TEST_CASE("InsertBeforeEveryOccurrence does nothing when target is not present",
          "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 3;
  int* arr = new int[size]{4, 5, 6};

  InsertBeforeEveryOccurrence(arr, size, 2, 100);

  RequireArrayEquals(arr, size, {4, 5, 6});

  delete[] arr;
}

TEST_CASE("InsertBeforeEveryOccurrence does nothing on an empty array",
          "[InsertBeforeEveryOccurrence]") {
  unsigned int size = 0;
  int* arr = nullptr;

  InsertBeforeEveryOccurrence(arr, size, 2, 100);

  REQUIRE(size == 0);
  REQUIRE(arr == nullptr);

  delete[] arr;
}

TEST_CASE("ConcatenateArrays concatenates two non-empty arrays",
          "[ConcatenateArrays]") {
  unsigned int size1 = 3;
  unsigned int size2 = 2;
  int* arr1 = new int[size1]{1, 2, 3};
  int* arr2 = new int[size2]{4, 5};
  unsigned int new_size = 0;

  int* result = ConcatenateArrays(arr1, size1, arr2, size2, new_size);

  RequireArrayEquals(result, new_size, {1, 2, 3, 4, 5});

  delete[] arr1;
  delete[] arr2;
  delete[] result;
}

TEST_CASE("ConcatenateArrays works when first array is empty",
          "[ConcatenateArrays]") {
  unsigned int size1 = 0;
  unsigned int size2 = 3;
  int* arr1 = nullptr;
  int* arr2 = new int[size2]{7, 8, 9};
  unsigned int new_size = 0;

  int* result = ConcatenateArrays(arr1, size1, arr2, size2, new_size);

  RequireArrayEquals(result, new_size, {7, 8, 9});

  delete[] arr1;
  delete[] arr2;
  delete[] result;
}

TEST_CASE("ConcatenateArrays works when second array is empty",
          "[ConcatenateArrays]") {
  unsigned int size1 = 3;
  unsigned int size2 = 0;
  int* arr1 = new int[size1]{7, 8, 9};
  int* arr2 = nullptr;
  unsigned int new_size = 0;

  int* result = ConcatenateArrays(arr1, size1, arr2, size2, new_size);

  RequireArrayEquals(result, new_size, {7, 8, 9});

  delete[] arr1;
  delete[] arr2;
  delete[] result;
}

TEST_CASE("ConcatenateArrays works when both arrays are empty",
          "[ConcatenateArrays]") {
  unsigned int size1 = 0;
  unsigned int size2 = 0;
  int* arr1 = nullptr;
  int* arr2 = nullptr;
  unsigned int new_size = 123;

  int* result = ConcatenateArrays(arr1, size1, arr2, size2, new_size);

  REQUIRE(new_size == 0);

  delete[] arr1;
  delete[] arr2;
  delete[] result;
}

TEST_CASE("ConcatenateArrays does not modify the original arrays",
          "[ConcatenateArrays]") {
  unsigned int size1 = 2;
  unsigned int size2 = 3;
  int* arr1 = new int[size1]{10, 20};
  int* arr2 = new int[size2]{30, 40, 50};
  unsigned int new_size = 0;

  int* result = ConcatenateArrays(arr1, size1, arr2, size2, new_size);

  RequireArrayEquals(arr1, size1, {10, 20});
  RequireArrayEquals(arr2, size2, {30, 40, 50});
  RequireArrayEquals(result, new_size, {10, 20, 30, 40, 50});

  delete[] arr1;
  delete[] arr2;
  delete[] result;
}

TEST_CASE("MoveSelectionToFront moves a middle range to the front",
          "[MoveSelectionToFront]") {
  unsigned int size = 6;
  int* arr = new int[size]{10, 20, 30, 40, 50, 60};

  MoveSelectionToFront(arr, size, 2, 4);

  RequireArrayEquals(arr, size, {30, 40, 50, 10, 20, 60});

  delete[] arr;
}

TEST_CASE(
    "MoveSelectionToFront leaves array unchanged when range is already at the "
    "front",
    "[MoveSelectionToFront]") {
  unsigned int size = 5;
  int* arr = new int[size]{10, 20, 30, 40, 50};

  MoveSelectionToFront(arr, size, 0, 1);

  RequireArrayEquals(arr, size, {10, 20, 30, 40, 50});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront moves a range from the end to the front",
          "[MoveSelectionToFront]") {
  unsigned int size = 6;
  int* arr = new int[size]{10, 20, 30, 40, 50, 60};

  MoveSelectionToFront(arr, size, 4, 5);

  RequireArrayEquals(arr, size, {50, 60, 10, 20, 30, 40});

  delete[] arr;
}

TEST_CASE(
    "MoveSelectionToFront leaves array unchanged when moving the entire array",
    "[MoveSelectionToFront]") {
  unsigned int size = 4;
  int* arr = new int[size]{1, 2, 3, 4};

  MoveSelectionToFront(arr, size, 0, 3);

  RequireArrayEquals(arr, size, {1, 2, 3, 4});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront moves a single middle element to the front",
          "[MoveSelectionToFront]") {
  unsigned int size = 4;
  int* arr = new int[size]{5, 10, 15, 20};

  MoveSelectionToFront(arr, size, 2, 2);

  RequireArrayEquals(arr, size, {15, 5, 10, 20});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront moves the last element to the front",
          "[MoveSelectionToFront]") {
  unsigned int size = 4;
  int* arr = new int[size]{5, 10, 15, 20};

  MoveSelectionToFront(arr, size, 3, 3);

  RequireArrayEquals(arr, size, {20, 5, 10, 15});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront throws when start is greater than end",
          "[MoveSelectionToFront]") {
  unsigned int size = 4;
  int* arr = new int[size]{1, 2, 3, 4};

  REQUIRE_THROWS_AS(MoveSelectionToFront(arr, size, 3, 1), std::out_of_range);

  RequireArrayEquals(arr, size, {1, 2, 3, 4});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront throws when end is out of bounds",
          "[MoveSelectionToFront]") {
  unsigned int size = 4;
  int* arr = new int[size]{1, 2, 3, 4};

  REQUIRE_THROWS_AS(MoveSelectionToFront(arr, size, 1, 4), std::out_of_range);

  RequireArrayEquals(arr, size, {1, 2, 3, 4});

  delete[] arr;
}

TEST_CASE("MoveSelectionToFront throws on an empty array",
          "[MoveSelectionToFront]") {
  unsigned int size = 0;
  int* arr = nullptr;

  REQUIRE_THROWS_AS(MoveSelectionToFront(arr, size, 0, 0), std::out_of_range);

  REQUIRE(arr == nullptr);
  REQUIRE(size == 0);

  delete[] arr;
}
