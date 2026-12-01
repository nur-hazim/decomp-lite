long check_sum_limit(long *data, unsigned long length, long limit)
{
  unsigned long half_len;
  unsigned long i;
  long sum_low;
  long sum_high;
  long *end_ptr;

  half_len = length >> 1;
  if (half_len != 0) {
    end_ptr = &data[length - 1];
    for (i = 0; i < half_len; i++) {
      if (data[i] != *end_ptr) {
        return 0;
      }
      end_ptr--;
    }
    sum_low = 0;
    sum_high = 0;
    for (i = 0; i < half_len; i++) {
      sum_low += data[i * 2];
      sum_high += data[i * 2 + 1];
    }
    sum_low += sum_high;
    if (length == half_len * 2) {
      goto LAB_00101177;
    }
    sum_low += data[half_len * 2];
  } else {
    sum_low = 0;
    if (length == 0) {
      goto LAB_00101177;
    }
    sum_low += data[0];
  }

LAB_00101177:
  return (sum_low <= limit); //fixed
}
