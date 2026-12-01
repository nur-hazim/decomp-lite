struct Result {
  long sum;
  long product;
};

struct Result FUN_001010f9(long *numbers, long count)
{
  long *end_ptr;
  long product;
  long sum;
  struct Result res;
  
  if (count == 0) {
    product = 1;
    sum = 0;
  }
  else {
    end_ptr = numbers + count;
    product = 1;
    sum = 0;
    do {
      sum = sum + *numbers;
      product = product * *numbers;
      numbers = numbers + 1;
    } while (numbers != end_ptr);
  }
  res.product = product; //fixed
  res.sum = sum; //fixed
  return res; //fixed
}
