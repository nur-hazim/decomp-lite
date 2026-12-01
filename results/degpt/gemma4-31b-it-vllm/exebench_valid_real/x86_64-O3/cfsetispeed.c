undefined8 FUN_00101100(long object_ptr, undefined4 value)
{
  /* Store param_2 into the structure/object pointed to by param_1 at offset 0x34 */
  *(undefined4 *)(object_ptr + 0x34) = value;
  
  /* Return success/zero */
  return 0;
}
