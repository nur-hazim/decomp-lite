void copy_data_blocks(uint64_t *src, uint64_t *dest_main, uint64_t *dest_extra)
{
  int i;
  for (i = 0; i < 3; i++) {
    dest_main[i * 4] = src[i * 4];
    dest_main[i * 4 + 1] = src[i * 4 + 1];
    dest_main[i * 4 + 2] = src[i * 4 + 2];
  }
  dest_extra[0] = src[3];
  dest_extra[1] = src[7];
  dest_extra[2] = src[11];
} //fixed
