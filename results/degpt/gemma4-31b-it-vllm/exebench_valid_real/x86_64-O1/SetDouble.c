void initialize_value(undefined8 *out_value)
{
  /* Assign the value of the global data constant at address 0x00102000 to the memory location pointed to by param_1 */
  *out_value = GLOBAL_CONSTANT;
  return;
}
