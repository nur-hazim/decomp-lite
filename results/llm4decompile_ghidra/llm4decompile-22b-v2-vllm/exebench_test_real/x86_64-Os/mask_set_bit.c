void SetBit(uint64_t *bitmap, int i, bool val)
{
 if (val)
  *bitmap |= (1ULL << i);
 else
  *bitmap &= ~(1ULL << i);
}
