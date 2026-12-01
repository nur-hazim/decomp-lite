void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 2 of the provided address to 0x72 ('r') */
  *(unsigned char *)(base_address + 2) = 0x72;
}
