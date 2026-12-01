undefined8 FUN_0010116e(uint *target_value, uint mask, uint xor_value)
{
  /* Apply a bitmask to the current value, then XOR with the third parameter */
  *target_value = (~mask & *target_value) ^ xor_value;
  
  return 0; // Return success/zero
}
