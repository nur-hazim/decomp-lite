void update_values(int *input_val, int *threshold_val, int *result_val, int *status_val)
{
  // Check if the value pointed to by param_2 is not equal to 8
  if (*threshold_val != 8) {
    // Assign the value of param_1 to param_3
    *result_val = *input_val;
    // Increment the value of param_2 and assign it to param_4
    *status_val = *threshold_val + 1;
  } else {
    // Increment the value of param_1 and assign it to param_3
    *result_val = *input_val + 1;
    // Reset the value of param_4 to 0
    *status_val = 0;
  }
}
