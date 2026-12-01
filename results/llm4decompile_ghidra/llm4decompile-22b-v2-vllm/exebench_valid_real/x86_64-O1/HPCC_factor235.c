int
factor(int n, int *factors)
{
 int i;

 factors[0] = factors[1] = factors[2] = 0;

 if (n % 2 == 0) {
  for (i = 1; n > 1 && n % 2 == 0; i++)
   n /= 2;
  factors[0] = i - 1;
 }
 if (n % 3 == 0) {
  for (i = 1; n > 1 && n % 3 == 0; i++)
   n /= 3;
  factors[1] = i - 1;
 }
 if (n % 5 == 0) {
  for (i = 1; n > 1 && n % 5 == 0; i++)
   n /= 5;
  factors[2] = i - 1;
 }
 return (n != 1);
}
