void update_counters(int *base_addr, int *config_data, byte shift_val)
{
  int i;
  
  for (i = 0; i < 0x200; i++) {
    base_addr[i + 1 + ((*config_data >> (shift_val & 0x1f) & 3U) * 0x200)]++;
    base_addr[i + 1 + ((config_data[1] >> (shift_val & 0x1f) & 3U) * 0x200)]++;
    base_addr[i + 1 + ((config_data[2] >> (shift_val & 0x1f) & 3U) * 0x200)]++;
    base_addr[i + (config_data[3] >> (shift_val & 0x1f) & 3U) * 0x200]++;
    config_data += 4;
  }
} //fixed
