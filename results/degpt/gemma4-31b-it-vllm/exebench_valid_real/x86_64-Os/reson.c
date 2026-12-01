void update_state(float coefficient, float *state_vector)
{
  // Store current value of index 4 to be used in the final calculation
  float previous_state_4 = state_vector[4];
  
  // Shift value from index 3 to index 4
  state_vector[4] = state_vector[3];
  
  // Update index 3 using a linear combination of current state values
  state_vector[3] = (coefficient * *state_vector + state_vector[1] * state_vector[3]) - state_vector[2] * previous_state_4;
}
