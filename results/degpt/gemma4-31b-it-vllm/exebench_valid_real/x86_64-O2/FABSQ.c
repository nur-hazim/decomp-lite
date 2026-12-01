undefined8 mask_msb_copy(ulong *dest_buffer, ulong *src_buffer)
{
  // Mask out the most significant bit of the first 64-bit word
  *dest_buffer = *src_buffer & 0x7fffffffffffffff;
  
  // Copy the second 64-bit word as is
  dest_buffer[1] = src_buffer[1];
  
  // Return success/true
  return 1;
}
