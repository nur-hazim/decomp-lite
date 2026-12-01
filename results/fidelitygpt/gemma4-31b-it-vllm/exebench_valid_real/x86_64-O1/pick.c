void update_counters(int *counter_low, int *counter_high)
{
  *counter_low = *counter_low + 1;
  if (*counter_low > 0x2ff) {
    *counter_high = *counter_high + 1;
    *counter_low = 0;
  }
  if (*counter_high > 0xb3) {
    *counter_high = 0;
  }
} //fixed
