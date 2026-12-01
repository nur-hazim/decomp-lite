void set_global_values(undefined4 *out_ptr1, undefined4 *out_ptr2)
{
  /* Assign the value of global variable DAT_00102000 to the memory location pointed to by param_1 */
  *out_ptr1 = g_shared_value;
  
  /* Assign the value of global variable DAT_00102000 to the memory location pointed to by param_2 */
  *out_ptr2 = g_shared_value;
}
