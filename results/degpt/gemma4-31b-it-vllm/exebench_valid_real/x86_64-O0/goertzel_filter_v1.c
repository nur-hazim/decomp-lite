void update_filter_state(long state_ptr, short input_val, short coefficient)
{
  // Store current value at offset 4 to use in the final calculation
  short prev_state_2 = *(short *)(state_ptr + 4);

  // Shift value at offset 2 into offset 4 (updating history/previous state)
  *(short *)(state_ptr + 4) = *(short *)(state_ptr + 2);

  // Calculate new value for offset 2 using a combination of:
  // 1. Bit-shifted param_2
  // 2. A scaled product of param_3 and the previous value at offset 2
  // 3. Subtracting the old value from offset 4
  *(short *)(state_ptr + 2) = (input_val >> 7) + ((short)((long)coefficient * (long)*(short *)(state_ptr + 2) >> 14)) - prev_state_2;
}
