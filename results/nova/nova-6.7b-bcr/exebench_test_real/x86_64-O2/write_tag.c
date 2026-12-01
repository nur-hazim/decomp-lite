static void func0(uint16_t* dst, unsigned value) {
  dst[0] = (uint16_t)((value & 0xFF) * 1789);
  dst[1] = (uint16_t)((value & 0xFF00) * 1789);
}
