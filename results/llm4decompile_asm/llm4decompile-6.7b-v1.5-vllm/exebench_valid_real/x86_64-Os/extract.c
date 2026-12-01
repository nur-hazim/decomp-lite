void sub_10f9(byte *data, int size, int start, int end, int start2, int *start3, int *end3)
{
 int i, j, k;

 *start3 = *end3 = 0;

 for (i = 0; i < start; i++)
  if (data[i] == 0xCB && data[i + 1] == 0xBE)
   break;

 if (i == start)
  return;

 for (j = i; j < size; j++)
  if (data[j] == 0xCB && data[j + 1] == 0xBD)
   break;

 if (j == size)
  return;

 for (k = 0; k < end; k++)
  if (j >= size)
   return;
  else if (j < size && data[j] == 0xCB && data[j + 1] == 0xBC)
   break;
  else
   j++;

 if (k == end)
 {
  *start3 = i;
  *end3 = j - i;
  return;
 }

 for (i = 0; i < start2; i++)
  if (j >= size)
   return;
  else if (j < size && data[j] == 0xCB && data[j + 1] == 0xBD)
   break;
  else
   j++;

 if (i == start2)
 {
  *start3 = i;
  *end3 = j - i;
  return;
 }

 for (k = 0; k < end; k++)
  if (j >= size)
   return;
  else if (j < size && data[j] == 0xCB && data[j + 1] == 0xBC)
   break;
  else
   j++;

 if (k == end)
 {
  *start3 = i;
  *end3 = j - i;
  return;
 }
}
