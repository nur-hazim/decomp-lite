void set_global_constant(undefined8 *output_ptr)
{
  /* Assign the value of the global data constant at address 0x00102000 to the memory location pointed to by param_1 */
  *output_ptr = GLOBAL_CONFIG_VALUE;
  
  return;
}
