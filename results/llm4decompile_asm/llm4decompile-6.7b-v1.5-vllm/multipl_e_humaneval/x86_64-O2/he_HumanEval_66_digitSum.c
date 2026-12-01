long int ft_atoi_base(char *str, char *base)
{
  long int nb;
  int i;

  nb = 0;
  i = 0;
  if (str == NULL)
    return (0);
  while (str[i] != '\0')
    {
      if (str[i] >= 'A' && str[i] <= 'Z')
 nb += str[i];
      i++;
    }
  return (nb);
}
