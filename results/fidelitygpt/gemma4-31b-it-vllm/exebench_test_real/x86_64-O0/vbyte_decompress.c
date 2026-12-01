int calculate_weighted_sum(char *buffer, ulong end_address, int *total_sum)
{
  int index;

  index = 0;
  *total_sum = 0;
  while ((ulong)(buffer + index) < end_address && buffer[index] < 0) {
    *total_sum += ((int)(unsigned char)buffer[index] & 0x7f) << ((index * 8 - index) & 0x1f); //fixed
    index++;
  }

  if ((ulong)(buffer + index) < end_address) {
    *total_sum += ((int)(unsigned char)buffer[index] & 0x7f) << ((index * 8 - index) & 0x1f); //fixed
    index++;
  }

  return index;
} //fixed
