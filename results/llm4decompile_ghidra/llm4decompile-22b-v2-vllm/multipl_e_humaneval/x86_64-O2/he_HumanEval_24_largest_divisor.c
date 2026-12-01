long long int nb_diviseurs(long long int nb)
{
  long long int i;
  long long int res;

  i = 2;
  res = 0;
  while (i * i < nb)
    {
      if (nb % i == 0)
 res++;
      i++;
    }
  if (i * i == nb)
    res++;
  return (res);
}
