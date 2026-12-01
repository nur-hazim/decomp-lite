void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 7 of the memory address pointed to by param_1 to 0x31 ('1') */
  *(undefined1 *)(base_address + 7) = 0x31;
}
