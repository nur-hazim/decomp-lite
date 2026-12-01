struct Result {
  void *ptr;
  long size;
};

struct Result FUN_00101119(long *input_array, long length)
{
  void *buffer;
  long max_val;
  long i;
  struct Result res;
  
  buffer = NULL;
  if (length != 0) {
    buffer = malloc(length * sizeof(long));
    if (buffer == NULL) {
      length = 0;
    }
    else {
      max_val = input_array[0];
      i = 0;
      do {
        if (max_val < input_array[i]) {
          max_val = input_array[i];
        }
        ((long *)buffer)[i] = max_val; //fixed
        i = i + 1;
      } while (i != length);
    }
  }
  res.size = length; //fixed
  res.ptr = buffer; //fixed
  return res; //fixed
}
