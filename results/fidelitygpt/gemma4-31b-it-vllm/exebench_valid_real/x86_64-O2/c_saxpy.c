void scale_vector(double scale_factor, uint length, double *src, double *dst)
{
  uint i;

  if (length > 0) {
    if (!isnan(scale_factor) && scale_factor != 0.0) {
      uint remainder = length & 3;
      if (remainder != 0) {
        for (i = 1; i <= remainder; ++i) {
          dst[i - 1] = src[i - 1] * scale_factor + dst[i - 1];
        }
        i = remainder + 1;
      }
      else {
        i = 0;
      }

      while (i <= length) {
        dst[i] = src[i] * scale_factor + dst[i];
        dst[i + 1] = src[i + 1] * scale_factor + dst[i + 1];
        dst[i + 2] = src[i + 2] * scale_factor + dst[i + 2];
        dst[i + 3] = src[i + 3] * scale_factor + dst[i + 3];
        i += 4;
      }
    }
  }
} //fixed
