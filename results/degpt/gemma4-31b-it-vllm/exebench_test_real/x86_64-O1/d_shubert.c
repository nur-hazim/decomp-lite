void init_config_values(undefined4 *config_array)
{
  /* Initialize the first element of the array/struct with 0xc0400000 */
  *config_array = 0xc0400000;
  
  /* Initialize the second element of the array/struct with 0x40400000 */
  config_array[1] = 0x40400000;
}
