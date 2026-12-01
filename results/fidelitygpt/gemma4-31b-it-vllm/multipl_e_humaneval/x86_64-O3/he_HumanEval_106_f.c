struct Result {
  long *data;
  long size;
};

struct Result FUN_00101120(long size)
{
  struct Result res;
  ulong i;
  ulong j;
  long product;

  if (size > 0) {
    res.data = malloc(size * 8); //fixed I1
    if (res.data != NULL) { //fixed I1
      i = 1;
      do {
        long next_i = i + 1;
        if ((i & 1) == 0) {
          product = 1;
          j = 1;
          do {
            product = product * j;
            j = j + 1;
          } while (i != j);
          res.data[next_i - 1] = product; //fixed I1, I4
          i = next_i;
          if (next_i == size + 1) break; //fixed I3
        } else {
          res.data[next_i - 1] = (long)((i * next_i) >> 1); //fixed I1
          i = next_i;
        }
      } while (next_i != size + 1);
      res.size = size; //fixed I1
      return res;
    }
  }
  res.data = NULL;
  res.size = 0;
  return res; //fixed I5, I6
} //fixed
