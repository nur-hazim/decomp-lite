void broadcast_byte_to_long(long *out_long, byte input_byte)
{
  /* Broadcast the byte value across all 8 bytes of the 64-bit long */
  *out_long = (ulong)input_byte * 0x101010101010101;
}
