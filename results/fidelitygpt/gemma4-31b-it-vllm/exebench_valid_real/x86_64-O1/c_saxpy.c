void scale_and_add_vectors(double scale, unsigned int length, double *src, double *dst)
{
  int i;
  int remainder;

  if (length > 0 && scale != 0.0) {
    remainder = length % 4;
    if (remainder != 0) {
      for (i = 1; i <= remainder; ++i) {
        dst[i - 1] = scale * src[i - 1] + dst[i - 1]; //fixed
      }
    }

    if (remainder + 1 <= (int)length) {
      int offset = remainder;
      for (i = offset; i < (int)length; i += 4) {
        dst[i] = scale * src[i] + dst[i]; //fixed
        dst[i + 1] = scale * src[i + 1] + dst[i + 1]; //fixed
        dst[i + 2] = scale * src[i + 2] + dst[i + 2]; //fixed
        dst[i + 3] = scale * src[i + 3] + dst[i + 3]; //fixed
      }
    }
  }
} //fixed
