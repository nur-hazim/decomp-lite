void update_filter_state(long state_buffer, short input_signal, short filter_coefficient)
{
  // Store the current value at offset 4 (previous state/velocity)
  short prev_state = *(short *)(state_buffer + 4);
  
  // Shift value at offset 2 to offset 4 (update history)
  *(short *)(state_buffer + 4) = *(short *)(state_buffer + 2);
  
  // Calculate new value for offset 2 using a formula involving:
  // - A bit-shifted input (param_2 >> 7)
  // - The previous state (sVar1)
  // - A scaled product of the current state and param_3 (shifted right by 14 bits)
  *(short *)(state_buffer + 2) = (input_signal >> 7) - prev_state + (short)((long)*(short *)(state_buffer + 2) * (long)filter_coefficient >> 0xe);
}
