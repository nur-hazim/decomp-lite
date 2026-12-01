unsigned long FUN_001010f9(unsigned long *pu32_data, unsigned long u32_size) {
  unsigned long i;
  unsigned long u32_data;
  unsigned long *pu32_data_end;
  unsigned long u32_error_count;
  pu32_data_end = pu32_data + u32_size;
  u32_error_count = 0;
  for (i = 0; i != u32_size / 2; i++) {
    u32_data = *pu32_data++;
    pu32_data_end--;
    if (u32_data != *pu32_data_end) {
      u32_error_count++;
    }
  }
  return u32_error_count;
}
