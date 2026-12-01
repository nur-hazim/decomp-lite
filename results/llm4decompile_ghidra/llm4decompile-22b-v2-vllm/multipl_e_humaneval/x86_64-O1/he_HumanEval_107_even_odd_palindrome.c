struct Numbers
FUN_001010f9(long long input)
{
  long long i = 0;
  long long j = 0;
  long long k = 0;
  long long sum = 0;
  long long temp = 0;
  long long num = 0;
  struct Numbers result;
  result.evens = 0;
  result.odds = 0;

  for (i = 1; i <= input; i++)
  {
    temp = i;
    sum = 0;

    while (temp > 0)
    {
      sum = (sum * 10) + (temp % 10);
      temp = temp / 10;
    }

    if (sum == i)
    {
      if (i % 2 == 0)
      {
        result.evens++;
      }
      else
      {
        result.odds++;
      }
    }
  }

  return result;
}
