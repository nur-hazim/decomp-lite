void copy_elements(undefined4 *src, undefined4 *dest)
{
  /* Copy the first element from source to destination */
  *dest = *src;
  
  /* Copy the second element from source to destination */
  dest[1] = src[1];
}
