unsigned char is_prime(unsigned long number)
{
 unsigned long i;
 unsigned char result = 1;

 if (number == 0 || number == 1)
  return 0;

 for (i = 3; i * i <= number; i += 2) {
  if (number % i == 0) {
   result = 0;
   break;
  }
 }

 return result;
}
