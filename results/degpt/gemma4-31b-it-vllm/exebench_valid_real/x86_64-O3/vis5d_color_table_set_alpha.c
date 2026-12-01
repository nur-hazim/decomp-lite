undefined8 set_value_state(float input_value, long state_struct)
{
  // Store the input float value at offset 0xc of the structure
  *(float *)(state_struct + 0xc) = input_value;

  if (0.0 <= input_value) {
    // If value is non-negative, store a concatenated representation at offset 0x14
    *(ulong *)(state_struct + 0x14) = CONCAT44(input_value, input_value);
  } else {
    // If value is negative, load a default value from memory into offset 0x14
    *(undefined8 *)(state_struct + 0x14) = DAT_00102000;

    if (input_value != _DAT_00102010) {
      // Set a specific flag/bitmask at offset 0x8 if value doesn't match constant
      *(undefined4 *)(state_struct + 8) = 0x40000000;
    } else {
      // Load a specific constant value into offset 0x8 if value matches
      *(undefined8 *)(state_struct + 8) = DAT_00102008;
    }
  }
  return 0;
}
