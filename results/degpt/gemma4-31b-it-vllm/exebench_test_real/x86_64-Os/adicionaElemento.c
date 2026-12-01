undefined8 update_element_at_offset(long base_address, undefined4 value, int *config_array)
{
  // Check if the first element of the pointer array is less than 20 (0x14)
  if (*config_array < 0x14) {
    // Retrieve the index/offset from the second element of the array
    int offset = config_array[1];
    
    // Calculate target address and store param_2 at that location
    *(undefined4 *)(base_address - 4 + (long)offset * 4) = value;
    
    // Return a concatenated value: (iVar1 shifted right by 8 bits) and a status flag of 1
    return CONCAT71((int7)(int3)((uint)offset >> 8), 1);
  }
  
  // Return 0 if the initial condition is not met
  return 0;
}
