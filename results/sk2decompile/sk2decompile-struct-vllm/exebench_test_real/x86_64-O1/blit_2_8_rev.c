void _decode_utf16_to_utf8(unsigned int c1, unsigned int c2,
                           unsigned char bytes_left, unsigned char state,
                           unsigned char *table, unsigned char *out) {
  unsigned char c1_ = (c1 & 0x7f) << 1 | (c2 & 0x80) >> 7;
  unsigned char c2_ = (c1 & 0x80) >> 7 | (c2 & 0x7f) << 1;
  switch (state) {
    case 0:
      if (c1_ & 0x03) *out = table[c1_ & 0x03];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 1:
      if (c2_ & 0x03) *out = table[c2_ & 0x03];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 2:
      if (c1_ & 0x0c) *out = table[(c1_ & 0x0c) >> 2];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 3:
      if (c2_ & 0x0c) *out = table[(c2_ & 0x0c) >> 2];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 4:
      if (c1_ & 0x30) *out = table[(c1_ & 0x30) >> 4];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 5:
      if (c2_ & 0x30) *out = table[(c2_ & 0x30) >> 4];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 6:
      if (c1_ & 0xc0) *out = table[(c1_ & 0xc0) >> 6];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
    case 7:
      if (c2_ & 0xc0) *out = table[(c2_ & 0xc0) >> 6];
      bytes_left--;
      if (bytes_left) {
        out++;
      } else {
        return;
      }
  }
}
