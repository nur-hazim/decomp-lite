undefined8 set_value_range(float input_value, long config_struct)
{
  // Store input value at offset 0xC of the structure
  *(float *)(config_struct + 0xc) = input_value;

  if (input_value < 0.0) {
    // Handle negative input: set min value to 0 and max value to 210.0 (0x437f0000)
    *(undefined4 *)(config_struct + 0x14) = 0;
    *(undefined4 *)(config_struct + 0x18) = 0x437f0000;

    // Check if input matches a specific constant value
    if (input_value == SPECIAL_CONSTANT_VALUE) {
      *(undefined4 *)(config_struct + 8) = 0;
      *(undefined4 *)(config_struct + 0xc) = 0xbf800000; // Set to -1.0
    }
    else {
      // Set flag or value at offset 8 to 2.0 (0x40000000)
      *(undefined4 *)(config_struct + 8) = 0x40000000;
    }
  }
  else {
    // Handle non-negative input: synchronize min and max values to the input
    *(float *)(config_struct + 0x14) = input_value;
    *(float *)(config_struct + 0x18) = input_value;
  }
  return 0;
}
