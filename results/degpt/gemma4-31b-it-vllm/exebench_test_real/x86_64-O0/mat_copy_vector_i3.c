void copy_elements(undefined4 *dest, undefined4 *src)
{
  // Copy the first 3 elements from param_2 to param_1
  for (int i = 0; i < 3; i++) {
    dest[i] = src[i];
  }
}
