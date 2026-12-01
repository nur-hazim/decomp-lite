void copy_elements(undefined4 *src, undefined4 *dest)
{
  /* Copy 3 elements of type undefined4 from source (param_1) to destination (param_2) */
  memcpy(dest, src, 3 * sizeof(undefined4));
}
