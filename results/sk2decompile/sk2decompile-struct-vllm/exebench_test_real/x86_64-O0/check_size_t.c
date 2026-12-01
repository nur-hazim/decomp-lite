void _is_8_bytes(unsigned char *start, unsigned char *end,
                 unsigned char *result) {
  if (end - start == 8) {
    *result = 't';
  } else {
    *result = 'f';
  }
}
