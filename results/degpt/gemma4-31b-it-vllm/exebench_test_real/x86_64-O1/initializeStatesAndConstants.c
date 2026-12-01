void initialize_buffers(undefined8 *buffer_a, undefined8 *buffer_b)
{
  *buffer_a = DEFAULT_VAL_A;    // Assign value from address 0x00102000 to the first location of param_1
  buffer_a[1] = 0;             // Initialize the second element of param_1 to zero
  *buffer_b = DEFAULT_VAL_B;    // Assign value from address 0x00102008 to the first location of param_2
}
