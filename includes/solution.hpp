#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <iostream>

// Helper function to print the contents of an array (provided).
void PrintArray(const int arr[], unsigned int size);


void InsertBeforeEveryOccurrence(int*& arr,
                                 unsigned int& size,
                                 int target,
                                 int value_to_insert);

// Returns a new dynamically allocated array containing arr1 followed by arr2.
// The caller is responsible for delete[]-ing the returned array.
// new_size is updated to size1 + size2.
int* ConcatenateArrays(const int arr1[],
                       unsigned int size1,
                       const int arr2[],
                       unsigned int size2,
                       unsigned int& new_size);

// Moves the elements from indices [start, end] to the front of the array,
// preserving the relative order of all elements.
// The array is reallocated on the free store and arr is updated.
// Throws std::out_of_range if start/end is invalid.
void MoveSelectionToFront(int*& arr,
                          unsigned int size,
                          unsigned int start,
                          unsigned int end);

#endif