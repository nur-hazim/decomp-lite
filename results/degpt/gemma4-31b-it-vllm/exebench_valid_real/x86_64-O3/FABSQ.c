undefined8 mask_msb_copy(ulong *dest, ulong *src)
{
  // Mask out the most significant bit of the first 64-bit word
  *dest = *src & 0x7fffffffffffffff;
  
  // Copy the second 64-bit word as is
  dest[1] = src[1];
  
  // Return success/true
  return 1;
}
