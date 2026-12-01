void sub_10f9(byte *data, int size, int n1, int n2, int n3, int *start, int *length)
{
 int i, j, k, l, m, o, p;

 *start = 0;
 *length = 0;

 if (n1 > 0)
  return;
 if (n1 < 0)
  return;
 if (n2 == 0)
  if (n3 == 0)
   return;
  else
   n1 = 1;

 *length = size;
 return;

 for (i = 0, j = 1; j < n1; j++)
 {
  i++;
  if (i >= size)
   return;
  if (data[i] == 0xCB && data[i + 1] == 0xBE)
  {
   if (i >= size)
    return;
   i += 2;
  }
 }

 for (k = i; k < size; k++)
 {
  if (data[k] == 0xCB && data[k + 1] == 0xBE)
  {
   if (n2 > 0)
    return;
   if (n3 == 0)
    return;
   n2 = 1;
   *start = i;
   *length = k - i;
   return;
  }
 }

 for (l = 1; l < n2; l++)
 {
  i++;
  if (i >= size)
   return;
  if (data[i] == 0xCB && data[i + 1] == 0xBD)
  {
   if (i >= size)
    return;
   i += 2;
  }
  if (i <= k)
   l++;
 }

 for (m = i; m < k; m++)
 {
  if (data[m] == 0xCB && data[m + 1] == 0xBD)
  {
   if (n3 > 0)
    return;
   *start = i;
   *length = m - i;
   for (o = 1; o < n3; o++)
   {
    i++;
    if (i >= k)
     return;
    if (data[i] == 0xCB && data[i + 1] == 0xBC)
    {
     if (i >= size)
      return;
     i++;
    }
    if (i > m)
     o++;
   }
   for (p = i; p < m; p++)
   {
    if (data[p] == 0xCB && data[p + 1] == 0xBC)
    {
     if (p >= m)
      return;
     *start = i;
     *length = m - i;
     return;
    }
   }
   *start = i;
   *length = p - i;
   return;
  }
 }
}
