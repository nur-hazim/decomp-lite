undefined8 set_object_value(long object_ptr, undefined4 value)
{
  /* Store the value of param_2 into the structure/object pointed to by param_1 at offset 0x34 */
  *(undefined4 *)(object_ptr + 0x34) = value;
  
  /* Return success/zero */
  return 0;
}
