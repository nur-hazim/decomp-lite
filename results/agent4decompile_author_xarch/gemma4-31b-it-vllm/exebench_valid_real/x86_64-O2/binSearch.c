#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int binSearch(int *arr, int len, int key, int *count)
{
  int low;
  int high;
  int mid;
  int val;
  
  high = len - 1;
  if (high >= 0) {
    low = 0;
    while (low <= high) {
      (*count)++;
      mid = low + (high - low) / 2;
      val = arr[mid];
      if (val == key) {
        return mid;
      }
      if (val < key) {
        low = mid + 1;
      }
      else {
        high = mid - 1;
      }
    }
  }
  return -1;
}
