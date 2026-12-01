int sub_1160(byte *array, int value, int count, int *index)
{
 int i;

 if (array == NULL || value == -1)
  return -1;

 if (index != NULL)
  i = *index;
 else
  i = 0;

 while (array[i] < 0)
 {
  count -= array[i];
  i++;
 }

 while (array[i] <= value)
 {
  count++;
  i++;
 }

 if (index != NULL)
  *index = i;

 return count;
}
