void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 5 of the memory address pointed to by param_1 to 0x30 ('0') */
  *(undefined1 *)(base_address + 5) = 0x30;
}
