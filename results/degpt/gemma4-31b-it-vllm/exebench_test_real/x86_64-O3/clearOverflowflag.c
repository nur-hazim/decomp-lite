void set_byte_at_offset(long base_address)
{
  /* Set the byte at offset 1 from the base address param_1 to 0x30 ('0' in ASCII) */
  *(undefined1 *)(base_address + 1) = 0x30;
}
