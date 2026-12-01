void process_values(int *values)
{
  int i;
  
  for (i = 1; i < 3; i++) {
    if ((values[i] < 0x2c) || (values[i] > 0x6b)) {
      if ((values[i] > 0x6b) && (values[i] < 0x80)) {
        values[i] = values[i] + 0x80;
      }
    }
    else {
      values[i] = values[i] + 0x40;
    }
  }
} //fixed
