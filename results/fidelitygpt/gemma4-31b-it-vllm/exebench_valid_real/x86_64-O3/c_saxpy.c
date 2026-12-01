void scale_and_add_vectors(double scale, uint length, double *src, double *dst)
{
  uint remainder;
  uint i;

  if (length < 1) {
    return;
  }

  if (NAN(scale) || scale == 0.0) {
    return;
  }

  remainder = length & 3;
  if (remainder == 0) {
    i = 1;
    goto LOOP_START;
  }

  if ((remainder == 1) || (dst == src + 1)) {
    *dst = scale * (*src) + *dst;
    if ((length & 2) != 0) {
      dst[1] = scale * src[1] + dst[1];
      if (remainder == 3) {
        goto REMAINING_ELEMENTS;
      }
    }
  } else {
    *dst = scale * (*src) + *dst;
    dst[1] = scale * src[1] + dst[1];
    if (remainder != 2) {
    REMAINING_ELEMENTS:
      dst[2] = scale * src[2] + dst[2];
    }
  }

  i = remainder + 1;
  if (length < i) {
    return;
  }

LOOP_START:
  for (; i <= length; i += 4) {
    if (i + 3 <= length) {
      dst[i - 1] = scale * src[i - 1] + dst[i - 1];
      dst[i] = scale * src[i] + dst[i];
      dst[i + 1] = scale * src[i + 1] + dst[i + 1];
      dst[i + 2] = scale * src[i + 2] + dst[i + 2];
    } else {
      while (i <= length) {
        dst[i - 1] = scale * src[i - 1] + dst[i - 1];
        i++;
      }
      break;
    }
  }
} //fixed
