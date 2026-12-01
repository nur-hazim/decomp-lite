void _is_4_bytes(unsigned char *start, unsigned char *end,
                 unsigned char *result) {
  if (end - start == 4) {
    *result = 't';
  } else {
    *result = 'f';
  }
}
