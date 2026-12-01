unsigned long calculate_dot_product(long length, float *vec1, long stride1, float *vec2, long stride2)
{
  float sum;
  long i;
  long offset1;
  long offset2;

  sum = 0.0f;
  if (length < 1) {
    return 0;
  }

  if ((stride1 != 1) || (stride2 != 1)) {
    offset1 = 1;
    if (stride1 < 0) {
      offset1 = (1 - length) * stride1 + 1;
    }
    offset2 = 1;
    if (stride2 < 0) {
      offset2 = (1 - length) * stride2 + 1;
    }

    sum = 0.0f;
    for (i = 0; i < length; ++i) {
      sum += vec1[offset1 - 1] * vec2[offset2 - 1];
      offset1 += stride1;
      offset2 += stride2;
    }
    return (unsigned long)(uint)sum; //fixed
  }

  long remainder = length % 5;
  sum = 0.0f;
  for (i = 0; i < remainder; ++i) {
    sum += vec1[i] * vec2[i];
  }

  long block_start = remainder + 1;
  for (i = block_start; i <= length; i += 5) {
    sum += vec1[i - 1] * vec2[i - 1] +
           vec1[i] * vec2[i] +
           vec1[i + 1] * vec2[i + 1] +
           vec1[i + 2] * vec2[i + 2] +
           vec1[i + 3] * vec2[i + 3];
  }

  return (unsigned long)(uint)sum; //fixed
}
