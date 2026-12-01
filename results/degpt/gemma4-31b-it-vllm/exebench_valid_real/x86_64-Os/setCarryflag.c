void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 7 of the provided address to 0x31 ('1') */
  *(unsigned char *)(base_address + 7) = 0x31;
}
