void calculate_transformed_values(undefined8 unused_param, double *input_values, double *output_values)
{
  // Assign the second element of param_2 to the first element of param_3
  *output_values = input_values[1];

  // Calculate a value using the first element of param_2 and global constants, 
  // then assign it to the second element of param_3
  output_values[1] = *input_values * (double)((ulong)CONST_A ^ CONST_B) * CONST_A;
}
