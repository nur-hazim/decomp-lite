static unsigned long __round_up(unsigned long start, unsigned long size) {
  unsigned long ret;
  if (size < start) {
    ret = 0xffffffff;
  } else {
    if (size & 1) {
      if (size <= start) {
        ret = 0xffffffff;
      } else {
        ret = size - 1;
      }
    } else {
      ret = size;
    }
  }
  return ret;
}
