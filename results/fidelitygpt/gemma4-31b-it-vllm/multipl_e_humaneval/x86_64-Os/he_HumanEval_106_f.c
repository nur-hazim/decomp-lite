struct Result {
  void *ptr;
  long size;
};

struct Result FUN_00101119(long count)
{
  void *buffer;
  long factorial;
  ulong i;
  ulong next;
  long j;
  struct Result res;
  
  if ((count < 1) || (buffer = malloc(count * 8), buffer == (void *)0x0)) {
    buffer = (void *)0x0;
    count = 0;
  }
  else {
    i = 1;
    do {
      next = i + 1;
      if ((i & 1) == 0) {
        j = 1;
        factorial = 1;
        do {
          factorial = factorial * j;
          j = j + 1;
        } while (j <= (long)i);
      }
      else {
        factorial = (long)(i * next) >> 1;
      }
      ((long *)buffer)[i] = factorial; //fixed
      i = next;
    } while ((long)next <= count);
  }
  res.size = count; //fixed
  res.ptr = buffer; //fixed
  return res;
}
