void set_sentinel_value(undefined4 *target_address)
{
  // Assign a magic constant/sentinel value to the memory location pointed to by param_1
  *target_address = 0xdeadbeef;
  
  return;
}
