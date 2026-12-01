static size_t func0(size_t a, size_t b) {
  size_t i, ret = 0;

  for (i = (a > b? a : b); i > 0; i--) {
    if (a >= i && b >= i) {
      ret++;
      break;
    }
    if (a >= i) {
      ret++;
      b--;
    } else if (b >= i) {
      ret++;
      a--;
    }
  }

  return ret;
}
