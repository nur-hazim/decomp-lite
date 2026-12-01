int my_getnbr(char *str, int *nb)
{
  int i;

  i = 0;
  *nb = 0;
  while (str[i] != '\0')
    {
      if (str[i] >= '0' && str[i] <= '9')
 *nb = *nb * 10 + str[i] - '0';
      else if (str[i] == '-')
 {
   *nb = *nb * -1;
   return (1);
 }
      else
 return (0);
      i++;
    }
  return (1);
}
