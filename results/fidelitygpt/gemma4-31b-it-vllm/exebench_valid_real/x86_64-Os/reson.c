void update_state(float input, float *state)
{
  float temp_state_4;
  
  temp_state_4 = state[4];
  state[4] = state[3];
  state[3] = (input * state[0] + state[1] * state[3]) - state[2] * temp_state_4;
} //fixed
