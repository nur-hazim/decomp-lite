void broadcast_byte_to_long(long *output_long, byte input_byte)
{
  /* Broadcast the byte value across all 8 bytes of the long integer */
  *output_long = (ulong)input_byte * 0x0101010101010101;
}
