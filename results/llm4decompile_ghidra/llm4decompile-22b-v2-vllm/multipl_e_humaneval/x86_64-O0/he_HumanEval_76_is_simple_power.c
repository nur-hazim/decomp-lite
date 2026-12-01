int64_t
divides(int64_t dividend, int64_t divisor)
{
 if (dividend == 1)
  return 1;
 if (divisor == 0)
  return dividend == 0 ? 1/divisor : 0;
 if (divisor == 1)
  return dividend == 1 ? 1 : 0;
 if (divisor == -1)
  return dividend == 1 || dividend == -1 ? 1 : 0;
 if (dividend == 0)
  return 0;

 int64_t sign = (dividend < 0) ^ (divisor < 0);
 uint64_t dd = dividend < 0 ? -dividend : dividend;
 uint64_t dr = divisor < 0 ? -divisor : divisor;
 uint64_t result = 0;

 while (dd >= dr) {
  if (dd % dr == 0) {
   result++;
   dd /= dr;
  } else {
   return 0;
  }
  if (dd == 1)
   break;
 }

 return sign ? -result : result;
}
