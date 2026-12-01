ulong calculate_dot_product(long size, long vec1, long stride1, long vec2, long stride2)
{
  float sum = 0.0f;
  long offset1;
  long offset2;
  long i;

  _DAT_00104028 = 0.0;
  if (0 < size) {
    if ((stride1 != 1) || (stride2 != 1)) {
      offset1 = 1;
      if (stride1 < 0) {
        offset1 = (1 - size) * stride1 + 1;
      }
      offset2 = 1;
      if (stride2 < 0) {
        offset2 = (1 - size) * stride2 + 1;
      }
      
      float *pVec1 = (float *)(vec1 + (offset1 * 4) - 4);
      float *pVec2 = (float *)(vec2 + (offset2 * 4) - 4);
      
      _DAT_00104028 = 0.0;
      for (i = 0; i < size; ++i) {
        sum = sum + (*pVec1) * (*pVec2);
        pVec1 = pVec1 + stride1;
        pVec2 = pVec2 + stride2;
      }
      _DAT_00104018 = stride1 * (size - 1) + stride1 + offset1;
      _DAT_00104010 = size + 1;
      _DAT_00104020 = stride2 * (size - 1) + stride2 + offset2;
      return (ulong)(uint)_DAT_00104028;
    }

    long remainder = size % 5;
    if (remainder == 0) {
      _DAT_00104010 = 1;
    }
    else {
      sum = 0.0f;
      for (i = 0; i < remainder; ++i) {
        sum = sum + ((float *)vec1)[i] * ((float *)vec2)[i];
      }
      _DAT_00104010 = remainder + 1;
      if (size < 5) {
        _DAT_00104010 = remainder;
        _DAT_00104028 = sum;
        return (ulong)sum;
      }
    }

    for (i = _DAT_00104010; i <= size; i += 5) {
      float *p1 = (float *)vec1 + (i / 5 * 5); // Simplified index logic
      float *p2 = (float *)vec2 + (i / 5 * 5);
      
      // Unrolled loop reconstruction
      sum = sum + p1[0] * p2[0] + p1[1] * p2[1] + p1[2] * p2[2] + p1[3] * p2[3] + p1[4] * p2[4];
      _DAT_00104028 = sum;
    }
    return (ulong)sum;
  }
  return 0;
} //fixed
