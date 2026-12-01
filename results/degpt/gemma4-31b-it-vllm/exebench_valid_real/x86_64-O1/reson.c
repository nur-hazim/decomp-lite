void update_state(float coefficient, float *state_vector)
{
  // Store current value of param_2[4] before it is overwritten
  float prev_state_4 = state_vector[4];
  
  // Shift param_2[3] into param_2[4]
  state_vector[4] = state_vector[3];
  
  // Calculate new value for param_2[3] using a linear combination of state variables
  state_vector[3] = (coefficient * *state_vector + state_vector[3] * state_vector[1]) - state_vector[2] * prev_state_4;
}
