long sum_even_elements(long array, ulong length)

{
  ulong index;
  ulong value;
  long sum;
  
  if (length > 1) {
    index = 1;
    sum = 0;
    do {
      value = array[index]; //fixed
      if ((value & 1) == 0) {
        sum = sum + value;
      }
      index = index + 2;
    } while (index < length);
    return sum;
  }
  return 0;
}
