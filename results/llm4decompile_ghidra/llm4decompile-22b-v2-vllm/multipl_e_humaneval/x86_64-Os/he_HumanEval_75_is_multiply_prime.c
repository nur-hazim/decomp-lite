unsigned char
FUN_001010f9(long long i)
{
  int count = 0;
  long j = 2;
  while (i >= j * j) {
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
