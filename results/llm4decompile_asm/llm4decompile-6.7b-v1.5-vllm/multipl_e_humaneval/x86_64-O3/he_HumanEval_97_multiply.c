long int ft_abs(long int a, long int b)
{
 return (((a % 10) < 0) ? -(a % 10) : (a % 10)) *
  (((b % 10) < 0) ? -(b % 10) : (b % 10));
}
