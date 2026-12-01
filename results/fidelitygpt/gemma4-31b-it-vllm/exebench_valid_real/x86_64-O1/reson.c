void update_state(float input_val, float *state)
{
  float temp_z;
  
  temp_z = state[4];
  state[4] = state[3];
  state[3] = (input_val * state[0] + state[3] * state[1]) - state[2] * temp_z;
} //fixed
