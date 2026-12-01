#include <stdlib.h>

#include <time.h>

#include <stdio.h>

# 1 
int binSearch(int *arr, int len, int key, int *count)
{
 int lower = 0, upper = len - 1, mid = 0;
 mid = (lower + upper)/2;
 while(lower <= upper)
 {
  ++(*count);
  if(arr[mid] == key)
   return mid;
  if(key < arr[mid])
   upper = mid - 1;
  else
   lower = mid + 1;
  mid = (lower + upper)/2;
 }
 return -1;
}