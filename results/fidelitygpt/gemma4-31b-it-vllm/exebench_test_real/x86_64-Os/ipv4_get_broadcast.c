int calculate_mask(unsigned long val1, unsigned long val2, unsigned long *result)
{
  *result = (val1 & val2) | ~val2;
  return 0; //fixed
}
