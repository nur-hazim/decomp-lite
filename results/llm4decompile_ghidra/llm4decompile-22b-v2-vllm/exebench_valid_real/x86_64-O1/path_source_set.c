void FUN_0010112e(uint8_t * ptr, uint8_t val)
{
  uint8_t byte = *ptr;
  byte &= ~0xE;
  byte |= val & 0xE;
  *ptr = byte;
}
