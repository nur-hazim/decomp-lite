void memset_custom(uint64_t *dest, int count)
{
  if (count > 0) {
    for (int i = 0; i < count; i++) {
      dest[i] = 0;
    }
  }
} //fixed
