void update_counters(int *counter_a, int *counter_b)
{
  int current_b;
  
  current_b = *counter_b;
  *counter_b = current_b + 1;
  if (0x2ff < *counter_b) {
    *counter_a = *counter_a + 1;
    *counter_b = 0;
  }
  if (0xb3 < *counter_a) {
    *counter_a = 0;
  }
} //fixed
