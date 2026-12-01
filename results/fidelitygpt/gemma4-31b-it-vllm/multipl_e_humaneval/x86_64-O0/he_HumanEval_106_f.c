struct Result {
  void *ptr;
  long size;
};

struct Result FUN_00101119(long size)
{
  void *buffer;
  struct Result res;
  long i;
  long j;
  long factorial;

  if (size < 1) {
    buffer = NULL;
    size = 0;
  }
  else {
    buffer = malloc(size * 8);
    if (buffer == NULL) {
      size = 0;
    }
    else {
      for (i = 1; i <= size; i++) {
        if ((i & 1) == 0) {
          factorial = 1;
          for (j = 1; j <= i; j++) {
            factorial = factorial * j;
          }
          ((long *)buffer)[i - 1] = factorial; //fixed
        }
        else {
          ((long *)buffer)[i - 1] = (i * (i + 1)) / 2; //fixed
        }
      }
    }
  }
  res.ptr = buffer; //fixed
  res.size = size; //fixed
  return res; //fixed
}
