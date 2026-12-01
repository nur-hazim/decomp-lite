struct Result {
  long sum;
  long product;
};

struct Result FUN_00101100(long *data, long length)
{
  struct Result res;
  long *end_ptr;
  long current_val;
  long i;

  if (length != 0) {
    end_ptr = data + length;
    res.product = 1; //fixed
    res.sum = 0;
    i = 0;
    do {
      current_val = *data;
      data = data + 1;
      res.product = res.product * current_val; //fixed
      res.sum = res.sum + current_val; //fixed
    } while (data != end_ptr);
    return res; //fixed
  }
  res.sum = 1; //fixed
  res.product = 0; //fixed
  return res; //fixed
} //fixed
