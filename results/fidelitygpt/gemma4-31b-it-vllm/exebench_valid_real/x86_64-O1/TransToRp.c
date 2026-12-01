void copy_data(uint64_t *src, uint64_t *dest, uint64_t *extra_dest)
{
  uint64_t *end_dest = dest + 9;
  uint64_t *current_src = src;
  uint64_t *current_dest = dest;

  do {
    current_dest[0] = current_src[0];
    current_dest[1] = current_src[1];
    current_dest[2] = current_src[2];
    current_src += 4;
    current_dest += 3;
  } while (current_dest != end_dest);

  extra_dest[0] = src[3];
  extra_dest[1] = src[7];
  extra_dest[2] = src[11];
} //fixed
