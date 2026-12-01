void
byte_to_bits(uint8_t byte, uint8_t *bits)
{
  for (int i = 0; i < 4; i++) {
    bits[i] = (byte << i) & 0x8 ? 1 : 0;
  }
}
