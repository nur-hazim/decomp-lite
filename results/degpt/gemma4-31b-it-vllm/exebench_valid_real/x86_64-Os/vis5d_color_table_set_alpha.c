undefined8 update_structure_values(float input_value, long struct_ptr)
{
  // Store input value at offset 0x0C of the structure
  *(float *)(struct_ptr + 0xc) = input_value;

  if (0.0 <= input_value) {
    // If value is non-negative, synchronize offsets 0x14 and 0x18 with the input
    *(float *)(struct_ptr + 0x14) = input_value;
    *(float *)(struct_ptr + 0x18) = input_value;
  }
  else {
    // If value is negative, set a specific 64-bit constant at offset 0x14
    *(undefined8 *)(struct_ptr + 0x14) = 0x437f000000000000;

    if (input_value == EDGE_CASE_VALUE) {
      // Handle specific edge case for param_1, set 64-bit constant at offset 0x08
      *(undefined8 *)(struct_ptr + 8) = 0xbf80000000000000;
    }
    else {
      // Otherwise, set a 32-bit constant at offset 0x08
      *(undefined4 *)(struct_ptr + 8) = 0x40000000;
    }
  }
  return 0;
}
