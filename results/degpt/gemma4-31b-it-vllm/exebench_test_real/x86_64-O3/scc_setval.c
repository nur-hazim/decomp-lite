undefined8 FUN_00101160(uint *target_ptr, uint mask_val, uint xor_val)
{
  /* Perform a bitwise operation: 
     1. Invert param_2
     2. AND the result with the current value of param_1
     3. XOR the result with param_3
     4. Store the final value back into param_1 */
  *target_ptr = ~mask_val & *target_ptr ^ xor_val;

  return 0; // Return success/zero
}
