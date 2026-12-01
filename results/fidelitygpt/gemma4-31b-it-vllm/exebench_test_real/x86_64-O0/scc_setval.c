void update_flags(uint *flags, uint mask, uint value) //fixed
{
  *flags = (~mask & *flags) ^ value; //fixed
} //fixed
