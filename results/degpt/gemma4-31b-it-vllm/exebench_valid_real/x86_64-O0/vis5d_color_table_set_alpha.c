undefined8 set_structure_values(float input_value, long struct_ptr)
{
  // Check if the input value is non-negative
  if (0.0 <= input_value) {
    // Set multiple offsets in the structure to the input value
    *(float *)(struct_ptr + 0xc) = input_value;
    *(float *)(struct_ptr + 0x14) = input_value;
    *(float *)(struct_ptr + 0x18) = input_value;
  }
  else {
    // Handle negative input values
    *(undefined4 *)(struct_ptr + 0x14) = 0;
    *(undefined4 *)(struct_ptr + 0x18) = DAT_00102000;

    // Check if input matches a specific constant value
    if (input_value == _DAT_00102004) {
      *(undefined4 *)(struct_ptr + 8) = 0;
      *(undefined4 *)(struct_ptr + 0xc) = DAT_00102008;
    }
    else {
      // Assign default error/negative constant and the input value
      *(undefined4 *)(struct_ptr + 8) = DAT_0010200c;
      *(float *)(struct_ptr + 0xc) = input_value;
    }
  }
  return 0;
}
