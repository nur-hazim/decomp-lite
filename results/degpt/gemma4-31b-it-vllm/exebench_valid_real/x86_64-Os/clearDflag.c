void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 4 of the provided address to 0x30 ('0' in ASCII) */
  *(unsigned char *)(base_address + 4) = 0x30;
}
