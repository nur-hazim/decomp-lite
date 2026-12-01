undefined8 update_bitmask(uint *target_value, uint mask_invert, uint xor_value)
{
  /* Perform a bitwise operation: 
     1. Invert param_2
     2. AND the result with the current value of param_1
     3. XOR that result with param_3
     4. Store the final value back into param_1 */
  *target_value = ~mask_invert & *target_value ^ xor_value;

  return 0; // Return success/zero
}
