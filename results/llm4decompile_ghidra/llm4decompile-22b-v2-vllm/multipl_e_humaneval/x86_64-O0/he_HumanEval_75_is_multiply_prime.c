unsigned char
FUN_001010f9(long long i)
{
 unsigned char count;
 long long j;

 if (i < 8) {
  return 0;
 }
 count = 0;
 j = 2;
 while (j * j <= i) {
  if (i % j == 0) {
   count++;
   i /= j;
  } else {
   j++;
  }
 }
 if (i > 1) {
  count++;
 }
 return count == 3;
}
