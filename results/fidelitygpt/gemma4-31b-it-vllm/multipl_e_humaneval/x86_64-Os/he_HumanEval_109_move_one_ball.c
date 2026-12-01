bool is_sorted_or_nearly_sorted(long array, ulong length)

{
  bool is_nearly_sorted;
  ulong index;
  int inversion_count;
  
  is_nearly_sorted = true;
  if (length != 0) {
    index = 0;
    inversion_count = 0;
    while (index < length - 1) {
      if (array[index + 1] < array[index]) {
        inversion_count = inversion_count + 1;
      }
      index = index + 1;
    }
    is_nearly_sorted = inversion_count < 2;
  }
  return is_nearly_sorted;
} //fixed
