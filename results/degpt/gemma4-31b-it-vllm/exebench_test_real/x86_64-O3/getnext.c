void update_values(int *input_val, int *counter, int *result_val, int *next_counter)
{
  // Check if the value pointed to by param_2 is not equal to 8
  if (*counter != 8) {
    // Assign value of param_1 to param_3
    *result_val = *input_val;
    // Increment value of param_2 and assign to param_4
    *next_counter = *counter + 1;
  } else {
    // Increment value of param_1 and assign to param_3
    *result_val = *input_val + 1;
    // Reset param_4 to 0
    *next_counter = 0;
  }
}
