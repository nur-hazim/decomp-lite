void increment_counters(int *high_counter, int *low_counter)
{
  // Increment the lower-order counter (param_2)
  // Check if it has exceeded the threshold of 0x2ff (767)
  if (++(*low_counter) > 0x2ff) {
    *low_counter = 0;    // Reset lower-order counter
    (*high_counter)++;    // Increment higher-order counter (carry)
  }

  // Check if the higher-order counter (param_1) has exceeded 0xb3 (179)
  if (*high_counter > 0xb3) {
    *high_counter = 0;    // Reset higher-order counter (wrap around)
  }
}
