void SetBit(uint64_t *bitmap, int i, bool val)
{
 if (val)
  *bitmap |= (uint64_t)1 << i;
 else
  *bitmap &= ~((uint64_t)1 << i);
}
