long fibonacci(long n)
{
  long current = 0;
  long previous;
  long counter;
  
  if (n > 0) {
    if (n != 1) {
      previous = 0;
      current = 1;
      counter = 2;
      do {
        long temp = current;
        current = current + previous;
        previous = temp;
        counter = counter + 1;
      } while (counter <= n);
    } else {
      current = 1;
    }
  }
  return current;
} //fixed
