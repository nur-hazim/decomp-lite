uchar
max_uchar(uchar *array, size_t size)
{
 uchar max;
 size_t i;

 if (size == 0)
  return 0;
 max = array[0];
 for (i = 1; i < size; i++)
  if (array[i] > max)
   max = array[i];
 return max;
}
