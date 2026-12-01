void initialize_buffers(undefined8 *buffer_a, undefined8 *buffer_b)
{
  *buffer_a = INIT_VAL_A;    // Initialize first element of param_1 with data from 0x00102000
  buffer_a[1] = 0;             // Clear the second element of param_1 (set to 0)
  *buffer_b = INIT_VAL_B;    // Initialize first element of param_2 with data from 0x00102008
}
