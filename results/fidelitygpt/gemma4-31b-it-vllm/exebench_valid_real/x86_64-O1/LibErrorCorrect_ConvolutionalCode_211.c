void update_global_state(uint value, uint *state_array)
{
  state_array[0] = value;
  state_array[1] = value ^ global_key;
  global_key = value;
} //fixed
