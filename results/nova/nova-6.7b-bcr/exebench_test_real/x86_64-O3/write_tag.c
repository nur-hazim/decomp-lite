static void func0(uint16_t* dst, unsigned value) {
  dst[0] = (value & 0xff) * 0x101;
  dst[1] = (value & 0xff00);
}
