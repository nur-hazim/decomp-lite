void copy_value(int *src, int *dest) //fixed
{
  if (dest <= src) {
    return; //fixed
  }
  *dest = *src;
  return; //fixed
}
