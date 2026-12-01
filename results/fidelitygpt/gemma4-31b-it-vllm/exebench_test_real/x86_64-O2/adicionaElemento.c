bool update_element(long base_address, int value, int *metadata)
{
  int count = metadata[0];
  
  if (count < 20) {
    int index = metadata[1];
    *((int *)(base_address - 4 + (long)index * 4)) = value;
  }
  return count < 20;
} //fixed
