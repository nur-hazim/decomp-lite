int
FUN_00101160(float *array, int n, float value)
{
 int i, j, k;
 int ascending;

 i = 0;
 j = n + 1;
 ascending = (array[0] < array[1]);

 while (j - i > 1) {
  k = (i + j) >> 1;
  if ((value < array[k - 1]) == ascending)
   i = k;
  else
   j = k;
 }

 if (value == array[0])
  return 0;
 else if (value == array[n - 1])
  return n - 2;
 else
  return i - 1;
}
