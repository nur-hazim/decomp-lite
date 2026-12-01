int check_threshold(long *array, unsigned long length, long threshold)
{
  unsigned long i;
  
  for (i = 0; i < length; i++) {
    if (threshold <= array[i]) {
      break;
    }
  }
  
  return (i == length);
} //fixed
