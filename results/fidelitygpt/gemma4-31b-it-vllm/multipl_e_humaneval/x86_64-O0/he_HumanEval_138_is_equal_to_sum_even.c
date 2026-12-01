int check_alignment(unsigned long address)
{
  if ((address < 8) || (address & 1)) {
    return 0;
  }
  return 1;
} //fixed
