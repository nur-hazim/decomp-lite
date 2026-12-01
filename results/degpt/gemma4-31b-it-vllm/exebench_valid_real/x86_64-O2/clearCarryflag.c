void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 7 of the provided address to 0x30 ('0' in ASCII) */
  *(undefined1 *)(base_address + 7) = 0x30;
}
