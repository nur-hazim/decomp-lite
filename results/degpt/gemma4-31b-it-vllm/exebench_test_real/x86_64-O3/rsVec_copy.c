void copy_elements(undefined4 *source, undefined4 *destination)
{
  /* Copy 3 elements of type undefined4 from source (param_1) to destination (param_2) */
  memcpy(destination, source, 3 * sizeof(undefined4));
}
