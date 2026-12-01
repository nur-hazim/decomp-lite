ulong align_down(long size, ulong mask)
{
  if ((long)mask < size) {
    mask = (ulong)-1; //fixed
  }
  else if ((mask & 1) != 0) {
    if (size < (long)mask) {
      mask = mask - 1;
    }
    else {
      mask = (ulong)-1; //fixed
    }
  }
  return mask;
} //fixed
