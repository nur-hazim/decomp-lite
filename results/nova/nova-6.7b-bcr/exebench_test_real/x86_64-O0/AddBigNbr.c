static void func0(const uint32_t* const a, const uint32_t* const b,
                            uint32_t* const out) {
  uint32_t sum = a[0] + b[0];
  out[0] = sum & 0x7FFFFFFF;
  sum = (sum >> 31) + a[1] + b[1];
  out[1] = sum & 0x7FFFFFFF;
}
