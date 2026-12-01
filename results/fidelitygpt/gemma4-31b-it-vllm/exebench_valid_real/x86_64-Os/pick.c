void update_counters(int *major_counter, int *minor_counter)
{
  (*minor_counter)++;
  if (*minor_counter > 0x2ff) {
    (*major_counter)++;
    *minor_counter = 0;
  }
  if (*major_counter > 0xb3) {
    *major_counter = 0;
  }
} //fixed
