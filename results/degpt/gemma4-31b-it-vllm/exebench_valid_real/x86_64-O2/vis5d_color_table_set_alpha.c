undefined8 update_structure_value(float input_value, long struct_ptr)
{
  // Store the input float value at offset 0x0C of the structure
  *(float *)(struct_ptr + 0xc) = input_value;

  if (0.0 <= input_value) {
    // If value is non-negative, duplicate the float bits into a 64-bit value at offset 0x14
    *(ulong *)(struct_ptr + 0x14) = CONCAT44(input_value, input_value);
  } else {
    // If value is negative, assign a predefined constant to offset 0x14
    *(undefined8 *)(struct_ptr + 0x14) = CONST_NEGATIVE_VAL;

    if (input_value != CONST_THRESHOLD) {
      // If value is not equal to a specific constant, set a flag/value at offset 0x08
      *(undefined4 *)(struct_ptr + 8) = 0x40000000;
    } else {
      // Otherwise, assign a predefined 64-bit constant to offset 0x08
      *(undefined8 *)(struct_ptr + 8) = CONST_DEFAULT_FLAG;
    }
  }
  return 0;
}
