void sub_112c(byte *data, int *count)
{
 int i, j;

 *count = 0;
 for (i = 0; i < 5; i++)
  for (j = i; j < 5; j++)
   if (data[i] == data[j])
    if (i == j)
     (*count)++;
}
