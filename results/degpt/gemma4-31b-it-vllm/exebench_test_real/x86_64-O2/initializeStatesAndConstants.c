void initialize_buffers(undefined8 *buffer_a, undefined8 *buffer_b)
{
  *buffer_a = DEFAULT_VAL_A;    // Initialize first element of param_1 with data from DAT_00102000
  buffer_a[1] = 0;             // Set the second element of param_1 to zero
  *buffer_b = DEFAULT_VAL_B;    // Initialize first element of param_2 with data from DAT_00102010
}
