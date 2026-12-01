int add_twice(int *accumulator, int *value_to_add)
{
  // Add the value of param_2 to param_1
  *accumulator = *accumulator + *value_to_add;
  
  // Add the value of param_2 to param_1 again
  *accumulator = *accumulator + *value_to_add;
  
  // Return the updated value of param_1
  return *accumulator;
}
