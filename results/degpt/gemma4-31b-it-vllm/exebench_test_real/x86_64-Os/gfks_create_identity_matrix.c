void initialize_array(undefined4 *data_array)
{
  // Load initial value from global data address
  undefined4 initial_value = global_init_value;
  int index;

  // Initialize array elements from index 1 to 15 to zero
  for (index = 1; index < 16; index++) {
    data_array[index] = 0;
  }

  // Set specific indices to the loaded global value
  data_array[0] = initial_value;
  data_array[5] = initial_value;
  data_array[10] = initial_value;
  data_array[15] = initial_value;
}
