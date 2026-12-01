long sum_odd_elements(long array, ulong length)

{
  ulong index;
  long total_sum;
  ulong current_value;
  
  if (length != 0) {
    index = 0;
    total_sum = 0;
    do {
      current_value = array[index]; //fixed
      if ((current_value & 1) != 0) {
        total_sum = total_sum + current_value;
      }
      index = index + 1;
    } while (index < length);
    return total_sum;
  }
  return 0;
}
