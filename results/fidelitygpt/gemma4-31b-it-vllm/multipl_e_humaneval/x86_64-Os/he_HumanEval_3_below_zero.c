long sum_and_check_overflow(long *array, long length)
{
  long index;
  long sum;
  
  index = 0;
  sum = 0;
  while (index < length) {
    sum = sum + array[index]; //fixed I1
    if (sum < 0) break;
    index = index + 1;
  }
  return (sum < 0) ? 1 : 0; //fixed I5, I6
}
