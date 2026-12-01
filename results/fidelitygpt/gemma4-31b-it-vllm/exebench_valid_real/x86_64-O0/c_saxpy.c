void scale_and_add_arrays(double scale, int length, double *src, double *dst)
{
  int remainder;
  int i;

  if ((0 < length) && (scale != 0.0)) {
    remainder = length % 4;
    if (remainder != 0) {
      for (i = 0; i < remainder; i++) {
        dst[i] = src[i] * scale + dst[i]; //fixed
      }
    }
    for (i = remainder; i < length; i = i + 4) {
      dst[i] = src[i] * scale + dst[i]; //fixed
      dst[i + 1] = src[i + 1] * scale + dst[i + 1]; //fixed
      dst[i + 2] = src[i + 2] * scale + dst[i + 2]; //fixed
      dst[i + 3] = src[i + 3] * scale + dst[i + 3]; //fixed
    }
  }
} //fixed
