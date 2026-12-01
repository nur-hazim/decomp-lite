bool check_sorted(long array, ulong size)
{
  ulong index;
  int count;
  
  if (size == 0) {
    return true;
  }
  
  index = 0;
  count = 0;
  do {
    if (array[(index + 1) % size] < array[index]) {
      count = count + 1;
    }
    index = index + 1;
  } while (index != size);
  
  return count < 2;
} //fixed
