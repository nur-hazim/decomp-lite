struct Result {
  long sum;
  long product;
};

struct Result FUN_00101100(long *data, long length)
{
  struct Result res;
  long *end_ptr;
  long current_val;

  if (length != 0) {
    end_ptr = data + length;
    res.product = 1;
    res.sum = 0;
    do {
      current_val = *data;
      data = data + 1;
      res.product = res.product * current_val;
      res.sum = res.sum + current_val;
    } while (data != end_ptr);
    return res;
  }
  res.sum = 1;
  res.product = 0;
  return res;
} //fixed
