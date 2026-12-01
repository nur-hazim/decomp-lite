struct EVEN_ODD get_even_odd(long num)
{
 struct EVEN_ODD r = {0, 0};

 if (num < 0)
  num = -num;

 while (num > 0) {
  if (num % 10 % 2 == 0)
   r.even++;
  else
   r.odd++;
  num /= 10;
 }

 return r;
}
