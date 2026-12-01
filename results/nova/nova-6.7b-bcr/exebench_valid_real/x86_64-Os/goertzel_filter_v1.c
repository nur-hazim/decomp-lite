static void func0(
    short* const in_buf,
    short  in_step,
    short  in_gain,
    int    size) {
  int i;
  for (i = 0; i < size; ++i) {
    in_buf[0] = (in_buf[0] * in_gain) >> 7;
    in_buf[0] += (in_buf[1] * in_step) >> 14;
    in_buf += 2;
  }
}
