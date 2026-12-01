void update_counters(int *hour, int *minute)
{
  *minute = *minute + 1;
  if (0x2ff < *minute) {
    *hour = *hour + 1;
    *minute = 0;
  }
  if (0xb3 < *hour) {
    *hour = 0;
  }
} //fixed
