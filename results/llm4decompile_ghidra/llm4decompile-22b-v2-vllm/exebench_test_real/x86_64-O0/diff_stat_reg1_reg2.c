void FUN_0010116e(int *ptr1, int *ptr2, int size1, int size2)
{
  int i, j;
  for (i = 50; i < size1 - 50; i++)
    for (j = 50; j < size2 - 50; j++)
      if (ptr1[i + j * size1] != ptr2[i + j * size2])
 return;
}
