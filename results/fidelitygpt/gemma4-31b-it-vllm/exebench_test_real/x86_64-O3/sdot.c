double calculate_dot_product(unsigned long length, float *vec_a, long stride_a, float *vec_b, long stride_b)
{
  double sum = 0.0;
  long index_a;
  long index_b;
  unsigned long i;

  if (length < 1) {
    _DAT_00104028 = 0.0f;
    return 0.0;
  }

  if (stride_a == 1 && stride_b == 1) {
    _DAT_00104010 = length % 5;
    if (_DAT_00104010 == 0) {
      index_a = 1;
    }
    else {
      if (_DAT_00104010 == 4) {
        float term1 = vec_b[2] * vec_a[2];
        float term2 = vec_b[3] * vec_a[3];
        sum = (double)term1 + (double)term2 + (double)(vec_b[1] * vec_a[1]) + (double)(vec_b[0] * vec_a[0]) + (double)term2; //fixed I1, I4
      }
      else {
        sum = (double)(vec_a[0] * vec_b[0]);
        if (_DAT_00104010 != 1) {
          sum += (double)(vec_a[1] * vec_b[1]);
          if (_DAT_00104010 == 3) {
            sum += (double)(vec_a[2] * vec_b[2]);
          }
        }
      }
      index_a = _DAT_00104010 + 1;
      if (length < 5) {
        _DAT_00104028 = (float)sum;
        return sum;
      }
    }

    for (i = index_a; i <= length; i += 5) {
      sum += (double)(vec_a[i - 1] * vec_b[i - 1]) + (double)(vec_a[i] * vec_b[i]) + 
             (double)(vec_a[i + 1] * vec_b[i + 1]) + (double)(vec_a[i + 2] * vec_b[i + 2]) + 
             (double)(vec_a[i + 3] * vec_b[i + 3]); //fixed I1, I3, I4
    }
    _DAT_00104010 = i;
    _DAT_00104028 = (float)sum;
    return sum;
  }

  if (stride_a < 0) {
    index_a = (1 - length) * stride_a + 1;
  }
  else {
    if (stride_b >= 0) {
      if (stride_b != 1 || stride_a != 1) {
        index_a = 1;
      }
      else {
        if (length - 1 < 3) {
          index_a = 1;
          for (i = 0; i < length; ++i) {
            sum += (double)(vec_b[i] * vec_a[i]); //fixed I1, I3
          }
        }
        else {
          i = 0;
          while ((length >> 2) * 4 > (i >> 2)) { //fixed I3
            float t1 = vec_b[i * 4 + 2] * vec_a[i * 4 + 2];
            float t2 = vec_b[i * 4 + 3] * vec_a[i * 4 + 3];
            sum += (double)t1 + (double)t2 + (double)(vec_b[i * 4 + 1] * vec_a[i * 4 + 1]) + 
                   (double)(vec_b[i * 4] * vec_a[i * 4]) + (double)t2; //fixed I1, I4
            i++;
          }
          index_a = (length & ~3) + 1;
          for (; index_a <= length; ++index_a) {
            sum += (double)(vec_b[index_a - 1] * vec_a[index_a - 1]); //fixed I1, I3
          }
        }
      }
      index_a = 1;
    } else {
      index_a = 1;
    }
  }

  if (stride_b < 0) {
    index_b = (1 - length) * stride_b + 1;
  } else {
    index_b = 1;
  }

  float *ptr_a = vec_a + index_a - 1;
  float *ptr_b = vec_b + index_b - 1;
  for (i = 0; i < length; ++i) {
    sum += (double)(*ptr_a * *ptr_b); //fixed I1, I4
    ptr_a += stride_a;
    ptr_b += stride_b;
  }

  _DAT_00104010 = length + 1; //fixed I2
  _DAT_00104028 = (float)sum;
  _DAT_00104018 = stride_a * (length - 1) + stride_a + index_a;
  _DAT_00104020 = (length - 1) * stride_b + stride_b + index_b;
  return sum; //fixed I5
}
