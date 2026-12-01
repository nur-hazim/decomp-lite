void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 5 of the provided address to 0x30 ('0' in ASCII) */
  *(unsigned char *)(base_address + 5) = 0x30;
}
