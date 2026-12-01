typedef struct {
  void *ptr;
  unsigned long size;
} Result;

Result FUN_00101119(long *data_array, unsigned long count) //fixed
{
  Result res; //fixed
  void *buffer;
  long max_val;
  unsigned long i;
  
  if (count == 0) {
    buffer = NULL;
  }
  else {
    buffer = malloc(count * 8); //fixed
    if (buffer == NULL) {
      buffer = NULL;
      count = 0;
    }
    else {
      max_val = data_array[0];
      for (i = 0; i < count; i++) {
        if (max_val < data_array[i]) {
          max_val = data_array[i];
        }
        ((long *)buffer)[i] = max_val; //fixed
      }
    }
  }
  res.ptr = buffer; //fixed
  res.size = count; //fixed
  return res; //fixed
}
