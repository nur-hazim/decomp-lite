float calculate_dot_product(long length, float *vec1, int stride1, float *vec2, int stride2)
{
  float result;
  long i;
  int remainder;

  result = 0.0;
  if (length < 1) {
    return 0.0;
  }

  if (stride1 == 1 && stride2 == 1) {
    remainder = length % 5;
    if (remainder != 0) {
      result = 0.0;
      for (i = 0; i < remainder; ++i) {
        result += vec1[i] * vec2[i]; //fixed I1, I4
      }
      if (length < 5) {
        return result;
      }
    }
    
    for (i = remainder; i < length; i += 5) {
      result += vec1[i] * vec2[i] + //fixed I1
                vec1[i + 1] * vec2[i + 1] + //fixed I1
                vec1[i + 2] * vec2[i + 2] + //fixed I1
                vec1[i + 3] * vec2[i + 3] + //fixed I1
                vec1[i + 4] * vec2[i + 4]; //fixed I1
    }
    return result; //fixed I4
  }

  long offset1 = 1;
  if (stride1 < 0) {
    offset1 = (1 - length) * stride1 + 1;
  }
  long offset2 = 1;
  if (stride2 < 0) {
    offset2 = (1 - length) * stride2 + 1;
  }

  float *ptr1 = vec1 + offset1; //fixed I1
  float *ptr2 = vec2 + offset2; //fixed I1
  result = 0.0; //fixed I4

  for (i = 0; i < length; ++i) { //fixed I3
    result += *ptr1 * *ptr2; //fixed I4
    ptr1 += stride1; //fixed I1
    ptr2 += stride2; //fixed I1
  }

  return result; //fixed I4
}
