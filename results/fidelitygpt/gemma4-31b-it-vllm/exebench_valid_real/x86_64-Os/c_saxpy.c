void scale_and_add_vectors(double scale, uint count, double *src, double *dst)
{
  uint remainder;
  uint i;

  if (count > 0) {
    if (!isnan(scale) && scale != 0.0) {
      remainder = count & 3;
      if (remainder != 0) {
        for (i = 1; i <= remainder; ++i) {
          dst[i - 1] = src[i - 1] * scale + dst[i - 1];
        }
      }
      for (i = remainder; i < count; i += 4) {
        dst[i] = src[i] * scale + dst[i];
        dst[i + 1] = src[i + 1] * scale + dst[i + 1];
        dst[i + 2] = src[i + 2] * scale + dst[i + 2];
        dst[i + 3] = src[i + 3] * scale + dst[i + 3];
      }
    }
  }
} //fixed
