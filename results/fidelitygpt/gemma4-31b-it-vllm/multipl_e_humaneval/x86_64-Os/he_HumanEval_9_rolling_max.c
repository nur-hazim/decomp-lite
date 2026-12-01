struct Result {
  void *ptr;
  long size;
};

struct Result FUN_00101119(long *input_array, long array_size)
{
  void *buffer;
  long max_val;
  long i;
  struct Result res;
  
  if (array_size != 0) {
    buffer = malloc(array_size * sizeof(long));
    if (buffer != NULL) {
      max_val = input_array[0];
      i = 0;
      do {
        if (max_val < input_array[i]) {
          max_val = input_array[i];
        }
        ((long *)buffer)[i] = max_val;
        i = i + 1;
      } while (i != array_size);
      res.ptr = buffer;
      res.size = array_size;
      return res;
    }
  }
  res.ptr = NULL;
  res.size = 0;
  return res;
} //fixed
