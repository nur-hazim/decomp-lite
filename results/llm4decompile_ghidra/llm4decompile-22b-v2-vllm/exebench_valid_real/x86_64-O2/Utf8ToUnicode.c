int
FUN_00101100(
    const char *ptr,
    uint32_t *value,
    uint32_t *length,
    size_t map_len
    )
{
  if ((*ptr & 0xf8) == 0xf0) {
    if (map_len < 4)
      return 2;
    if ((*(ptr + 1) & 0xc0) != 0x80)
      return 2;
    if ((*(ptr + 2) & 0xc0) != 0x80)
      return 2;
    if ((*(ptr + 3) & 0xc0) != 0x80)
      return 2;
    *length = 4;
    *value = (*value << 6) | (*ptr & 0x07);
    *value = (*value << 6) | (*(ptr + 1) & 0x3f);
    *value = (*value << 6) | (*(ptr + 2) & 0x3f);
    *value = (*value << 6) | (*(ptr + 3) & 0x3f);
  } else if ((*ptr & 0xf0) == 0xe0) {
    if (map_len < 3)
      return 2;
    if ((*(ptr + 1) & 0xc0) != 0x80)
      return 2;
    if ((*(ptr + 2) & 0xc0) != 0x80)
      return 2;
    *length = 3;
    *value = (*value << 6) | (*ptr & 0x0f);
    *value = (*value << 6) | (*(ptr + 1) & 0x3f);
    *value = (*value << 6) | (*(ptr + 2) & 0x3f);
  } else if ((*ptr & 0xe0) == 0xc0) {
    if (map_len < 2)
      return 2;
    if ((*(ptr + 1) & 0xc0) != 0x80)
      return 2;
    *length = 2;
    *value = (*value << 6) | (*ptr & 0x1f);
    *value = (*value << 6) | (*(ptr + 1) & 0x3f);
  } else if ((*ptr & 0x80) == 0x00) {
    *length = 1;
    *value = *ptr;
  } else {
    return 1;
  }
  return 0;
}
