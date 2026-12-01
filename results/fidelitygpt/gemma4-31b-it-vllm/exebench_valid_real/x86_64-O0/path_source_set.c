uint update_flags(uint *flags, uint value) //fixed
{
  *flags = (*flags & 0xfffffff1) | (value & 0xe); //fixed
  return *flags; //fixed
}
