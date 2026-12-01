bool update_element(long base_address, int value, int *metadata)
{
  int count;
  
  count = *metadata;
  if (count < 20) {
    ((int *)base_address)[metadata[1]] = value; //fixed
  }
  return count < 20;
}
