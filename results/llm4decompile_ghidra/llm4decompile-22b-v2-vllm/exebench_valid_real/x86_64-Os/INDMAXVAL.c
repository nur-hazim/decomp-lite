int
FUN_0010112c(float *array, int start, int end)
{
 int i;
 int min;

 min = start;
 for (i = start + 1; i <= end; i++) {
  if (array[i] < array[min]) {
   min = i;
  }
 }
 return min;
}
