struct Result {
  void *data;
  long size;
};

struct Result FUN_00101120(long *input_array, long array_size)
{
  long max_val;
  long i;
  struct Result res;
  
  if (array_size != 0) {
    res.data = malloc(array_size * 8); //fixed I1
    if (res.data != NULL) { //fixed I1
      max_val = input_array[0];
      i = 0;
      do {
        if (max_val < input_array[i]) {
          max_val = input_array[i];
        }
        ((long *)res.data)[i] = max_val; //fixed I1
        i = i + 1;
      } while (i != array_size);
      res.size = array_size; //fixed I1
      return res;
    }
  }
  res.data = NULL;
  res.size = 0;
  return res; //fixed I5, I6
}
