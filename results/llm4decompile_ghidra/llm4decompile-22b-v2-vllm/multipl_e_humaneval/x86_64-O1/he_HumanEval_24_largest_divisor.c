long long nb_diviseurs(long long nb) {
  long long i;
  long long nb_diviseur;

  nb_diviseur = 0;
  i = 2;
  if (nb == 0 || nb == 1)
    return (0);
  while (i < nb)
    {
      if (nb % i == 0)
 {
   nb_diviseur++;
   i++;
 }
      else
 i++;
    }
  if (nb_diviseur == 0)
    return (1);
  else
    return (nb / i);
}
