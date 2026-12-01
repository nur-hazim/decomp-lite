void initialize_buffer(undefined8 *buffer)
{
  /* Initialize the first element with the value from memory address 0x00102000 */
  *buffer = initial_value;
  
  /* Clear the subsequent three elements to zero */
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
}
