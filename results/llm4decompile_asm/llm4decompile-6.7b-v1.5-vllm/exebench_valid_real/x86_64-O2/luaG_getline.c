int sub_1160(byte *array, int value, int length, int *index)
{
 int i;
 int j;

 if (array == NULL || value == -1)
  return -1;

 if (index != NULL)
  i = *index;
 else
  i = 0;

 if (array[i] < 0)
  i++;

 while (array[i] >= 0 && array[i] > value)
  i--;

 j = i;

 while (array[i] < 0)
  j += array[i++];

 if (index != NULL)
  *index = i;

 return j;
}
