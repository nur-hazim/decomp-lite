void update_filter_state(long state_ptr, short input_value, short coefficient)
{
  // Store current value at offset 4 to preserve it for the calculation
  short prev_state = *(short *)(state_ptr + 4);

  // Shift value at offset 2 into offset 4 (updating history/state)
  *(short *)(state_ptr + 4) = *(short *)(state_ptr + 2);

  // Calculate new value for offset 2 using a combination of:
  // 1. Bit-shifted input (param_2 >> 7)
  // 2. Subtraction of the previous state (sVar1)
  // 3. A scaled product of the current state and param_3 shifted right by 14
  *(short *)(state_ptr + 2) = (input_value >> 7) - prev_state + (short)((long)*(short *)(state_ptr + 2) * (long)coefficient >> 14);
}
