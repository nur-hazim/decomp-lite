bool check_palindrome_and_sum(long *data, ulong length, long limit)
{
  ulong i;
  long sum;
  long *end;

  if (length >> 1 == 0) {
    sum = 0;
    if (length == 0) goto LAB_0010115c;
  }
  else {
    end = &data[length - 1];
    i = 0;
    do {
      if (data[i] != *end) {
        return false;
      }
      i = i + 1;
      end = end - 1;
    } while (i != length >> 1);
  }

  sum = 0;
  for (i = 0; i < length; i++) {
    sum = sum + data[i];
  }

LAB_0010115c:
  return sum <= limit;
} //fixed
