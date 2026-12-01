void update_record_values(long record_ptr)
{
  /* Increment the integer value at offset 0x0C by 10 */
  *(int *)(record_ptr + 0xc) += 10;
  
  /* Multiply the integer value at offset 0x10 by 12 (0x0C) */
  *(int *)(record_ptr + 0x10) *= 0xc;
}
