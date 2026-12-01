void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 4 of the provided address to 0x31 ('1') */
  *(undefined1 *)(base_address + 4) = 0x31;
}
