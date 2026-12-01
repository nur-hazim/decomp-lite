void copy_elements(undefined4 *dest, undefined4 *src)
{
  /* Copy 3 elements of type undefined4 from param_2 to param_1 */
  memcpy(dest, src, 3 * sizeof(undefined4));
}
