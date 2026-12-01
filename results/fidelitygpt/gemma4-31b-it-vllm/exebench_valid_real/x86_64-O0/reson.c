float update_state(float input, float *state)
{
  float next_value;
  
  next_value = (state[3] * state[1] + state[0] * input) - state[4] * state[2]; //fixed
  state[4] = state[3]; //fixed
  state[3] = next_value; //fixed
  return next_value;
}
