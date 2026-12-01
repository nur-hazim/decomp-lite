void RemoveDuplicates(double *array, int *size, int *duplicates)
{
 int i = -1, j = 0, k = 0, index = 0;
 int temp[*size];
 double diff = 0.0;

 while (i < *size - 1)
 {
  i++;
  for (j = 0; j < index; j++)
  {
   if (i == temp[j])
   {
    i++;
   }
  }
  k = i + 1;
  while (k < *size)
  {
   for (j = 0; j < index; j++)
   {
    if (k == temp[j])
    {
     k++;
    }
   }
   diff = array[i] - array[k];
   if (diff < 0.0)
   {
    diff = diff * -1.0;
   }
   if (diff == 0.0)
   {
    index++;
    temp[index] = k;
    *duplicates = *duplicates - 1;
   }
   k++;
  }
 }
}
