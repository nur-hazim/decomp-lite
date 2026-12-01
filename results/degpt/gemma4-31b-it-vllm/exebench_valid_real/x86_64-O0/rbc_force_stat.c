void reset_pointers(undefined4 *ptr_a, undefined4 *ptr_b)
{
  /* Assign the value of global constant DAT_00102000 to both pointed memory locations */
  *ptr_a = *ptr_b = DEFAULT_VALUE;
}
