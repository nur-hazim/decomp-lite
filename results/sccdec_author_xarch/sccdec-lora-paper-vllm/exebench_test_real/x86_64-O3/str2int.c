 int my_getnbr(char *str, int *nb)
{
  int i;

  i = 0;
  *nb = 0;
  while (str[i] != '\0')
    {
      if (str[i] < '0' || str[i] > '9')
 return (1);
      *nb = *nb * 10;
      *nb = *nb + (str[i] - 48);
      i++;
    }
  return (0);
}
