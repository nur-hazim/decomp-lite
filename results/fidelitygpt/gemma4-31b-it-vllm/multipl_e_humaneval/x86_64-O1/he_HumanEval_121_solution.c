long sum_odd_elements(long *array, unsigned long length)

{
  unsigned long index;
  long total_sum;
  unsigned long value;
  
  if (length == 0) {
    total_sum = 0;
  }
  else {
    index = 0;
    total_sum = 0;
    do {
      value = array[index]; //fixed
      if ((value & 1) != 0) {
        total_sum = total_sum + value;
      }
      index = index + 1; //fixed
    } while (index < length);
  }
  return total_sum;
}
