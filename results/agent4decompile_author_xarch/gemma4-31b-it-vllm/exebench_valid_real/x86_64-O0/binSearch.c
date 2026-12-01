#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int binSearch(int *arr, int len, int key, int *count)
{
  int low;
  int high;
  int mid;
  
  low = 0;
  high = len - 1;
  while (low <= high) {
    mid = low + (high - low) / 2;
    *count = *count + 1;
    if (key == arr[mid]) {
      return mid;
    }
    if (key < arr[mid]) {
      high = mid - 1;
    }
    else {
      low = mid + 1;
    }
  }
  return -1;
}
