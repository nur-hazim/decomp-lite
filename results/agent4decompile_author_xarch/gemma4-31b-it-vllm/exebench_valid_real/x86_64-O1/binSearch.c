#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int binSearch(int *arr, int len, int key, int *count)
{
  int low;
  int high;
  int mid;
  int val;
  
  high = len - 1;
  if (high < 0) {
    return -1;
  }
  
  low = 0;
  while (low <= high) {
    mid = (low + high) >> 1;
    *count = *count + 1;
    val = arr[mid];
    if (val == key) {
      return mid;
    }
    if (key < val) {
      high = mid - 1;
    }
    else {
      low = mid + 1;
    }
  }
  return -1;
}
