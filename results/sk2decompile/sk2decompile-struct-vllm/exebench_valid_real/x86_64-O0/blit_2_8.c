void _decode_block(unsigned char in0, unsigned char in1, unsigned char n,
                   unsigned char i, unsigned char *table, unsigned char *out) {
  unsigned char in0_ = (in0 & 0xAA) | (in1 >> 1 & 0x55);
  unsigned char in1_ = (in0 << 1 & 0xAA) | (in1 & 0x55);
  unsigned char *p = out;
  unsigned char n_ = n;
  switch (i) {
    case 0:
      if (in0_ & 0xC0) *p = table[in0_ >> 6];
      p++;
      n_--;
      if (!n_) return;
    case 1:
      if (in1_ & 0xC0) *p = table[in1_ >> 6];
      p++;
      n_--;
      if (!n_) return;
    case 2:
      if (in0_ & 0x30) *p = table[(in0_ >> 4) & 0x03];
      p++;
      n_--;
      if (!n_) return;
    case 3:
      if (in1_ & 0x30) *p = table[(in1_ >> 4) & 0x03];
      p++;
      n_--;
      if (!n_) return;
    case 4:
      if (in0_ & 0x0C) *p = table[(in0_ >> 2) & 0x03];
      p++;
      n_--;
      if (!n_) return;
    case 5:
      if (in1_ & 0x0C) *p = table[(in1_ >> 2) & 0x03];
      p++;
      n_--;
      if (!n_) return;
    case 6:
      if (in0_ & 0x03) *p = table[in0_ & 0x03];
      p++;
      n_--;
      if (!n_) return;
    case 7:
      if (in1_ & 0x03) *p = table[in1_ & 0x03];
      p++;
      n_--;
      if (!n_) return;
  }
}
