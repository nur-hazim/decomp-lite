long sum_elements(long *array, long limit, long length)

{
  long sum;
  long i;
  long value;

  if (length == 0) {
    sum = 0;
  }
  else {
    sum = 0;
    for (i = 0; i < length; i++) {
      if (limit == i) {
        return sum;
      }
      value = array[i]; //fixed
      if (value < 100) { //fixed
        sum = sum + value;
      }
    } //fixed
  }
  return sum;
}
