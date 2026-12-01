void convert(int *buf, char *str, int len)
{
 int i, j;

 for (i = 0; i < 4; i++)
  buf[i] = -1;

 for (i = 0, j = 0; i < 4; i++) {
  while (j < len && str[j] == ' ')
   j++;
  if (j < len)
   buf[i + 4] = str[j++];
  else
   buf[i + 4] = -1;
 }
}
