struct Result {
  void *data;
  ulong size;
};

struct Result FUN_00101119(ulong size)
{
  struct Result res;
  
  res.data = malloc(size * 8);
  if (res.data == NULL) {
    res.size = 0;
  }
  else {
    ulong i;
    for (i = 0; i < size; i++) {
      ((ulong *)res.data)[i] = size + i * 2;
    }
    res.size = size;
  }
  return res;
} //fixed
