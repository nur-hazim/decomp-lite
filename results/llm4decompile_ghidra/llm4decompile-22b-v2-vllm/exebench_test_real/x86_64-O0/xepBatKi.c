void
FUN_0010116e (int *ptr, int size)
{
  int i, j, min, tmp;

  for (i = 0; i < size - 1; i++)
    {
      min = i;
      for (j = i; j < size; j++)
 {
   if (ptr[min] > ptr[j])
     {
       min = j;
       tmp = ptr[j];
       ptr[j] = ptr[i];
       ptr[i] = tmp;
     }
 }
    }
}
