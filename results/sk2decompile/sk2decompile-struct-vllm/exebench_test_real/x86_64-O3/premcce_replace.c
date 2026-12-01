int _set_mask(unsigned char *mask, unsigned char *mask_in) {
  if (mask_in[0] != '*') mask[0] = mask_in[0];
  if (mask_in[1] != '*') mask[1] = mask_in[1];
  if (mask_in[2] != '*') mask[2] = mask_in[2];
  if (mask_in[3] != '*') mask[3] = mask_in[3];
  if (mask_in[4] != '*') mask[4] = mask_in[4];
  if (mask_in[5] != '*') mask[5] = mask_in[5];
  if (mask_in[6] != '*') mask[6] = mask_in[6];
  if (mask_in[7] != '*') mask[7] = mask_in[7];
  if (mask_in[8] != '*') mask[8] = mask_in[8];
  if (mask_in[9] != '*') mask[9] = mask_in[9];
  if (mask_in[10] != '*') mask[10] = mask_in[10];
  if (mask_in[11] != '*') mask[11] = mask_in[11];
  if (mask_in[12] != '*') mask[12] = mask_in[12];
  if (mask_in[13] != '*') mask[13] = mask_in[13];
  return 0;
}
