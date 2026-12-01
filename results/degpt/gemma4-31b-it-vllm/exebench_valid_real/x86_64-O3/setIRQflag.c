void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 5 of the provided memory address to 0x31 ('1') */
  *(undefined1 *)(base_address + 5) = 0x31;
}
