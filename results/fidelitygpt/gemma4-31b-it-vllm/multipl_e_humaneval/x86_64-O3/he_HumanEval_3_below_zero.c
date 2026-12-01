undefined8 FUN_00101100(long *data_array, long limit)
{
  long current_sum;
  long index;
  
  if (limit == 0) {
    return 0;
  }
  
  current_sum = data_array[0];
  if (current_sum > -1) {
    index = 0;
    do {
      index = index + 1;
      if (index == limit) {
        return 0;
      }
      current_sum = current_sum + data_array[index]; //fixed
    } while (current_sum > -1);
  }
  return 1;
}
