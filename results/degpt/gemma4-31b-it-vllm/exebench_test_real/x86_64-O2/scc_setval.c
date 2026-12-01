undefined8 FUN_00101160(uint *target_value, uint mask, uint xor_key)
{
  /* Perform a bitwise operation: 
     1. Bitwise NOT of param_2
     2. Bitwise AND with the current value of *param_1
     3. Bitwise XOR with param_3
     4. Store the result back into *param_1 */
  *target_value = ~mask & *target_value ^ xor_key;

  return 0; // Return success/zero
}
