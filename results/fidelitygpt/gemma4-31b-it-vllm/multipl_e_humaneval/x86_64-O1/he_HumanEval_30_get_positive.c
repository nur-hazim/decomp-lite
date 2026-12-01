struct Result {
  void *ptr;
  long count;
};

struct Result FUN_00101119(long *input_array, long array_size)
{
  long *current_ptr;
  void *filtered_array;
  long positive_count;
  long index;
  struct Result res;

  if (array_size == 0) {
    filtered_array = NULL;
    positive_count = 0;
  }
  else {
    positive_count = 0;
    current_ptr = input_array;
    do {
      positive_count = positive_count + (ulong)(0 < *current_ptr);
      current_ptr = current_ptr + 1;
    } while (current_ptr != input_array + array_size);

    if (positive_count == 0) {
      filtered_array = NULL;
    }
    else {
      filtered_array = malloc(positive_count * 8);
      if (filtered_array != NULL) {
        current_ptr = input_array;
        index = 0;
        do {
          if (0 < *current_ptr) {
            ((long *)filtered_array)[index] = *current_ptr; //fixed
            index = index + 1;
          }
          current_ptr = current_ptr + 1;
        } while (current_ptr != input_array + array_size);
      }
      else {
        positive_count = 0;
      }
    }
  }
  res.ptr = filtered_array; //fixed
  res.count = positive_count; //fixed
  return res; //fixed
}
