void copy_data_blocks(uint64_t *src, uint64_t *dest, uint64_t *out_params)
{
  int i;
  for (i = 0; i < 3; i++) {
    dest[i * 3] = src[i * 4];
    dest[i * 3 + 1] = src[i * 4 + 1];
    dest[i * 3 + 2] = src[i * 4 + 2];
  }
  out_params[0] = src[12];
  out_params[1] = src[15];
  out_params[2] = src[18];
} //fixed
