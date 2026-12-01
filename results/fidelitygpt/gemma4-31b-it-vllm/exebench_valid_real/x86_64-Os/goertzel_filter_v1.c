void update_state(struct state_info *state, short value, short multiplier)
{
  short temp_val;
  
  temp_val = state->current_val; //fixed
  state->current_val = state->previous_val; //fixed
  state->previous_val = ((value >> 7) - temp_val) + (short)((long)state->previous_val * (long)multiplier >> 14); //fixed
} //fixed
