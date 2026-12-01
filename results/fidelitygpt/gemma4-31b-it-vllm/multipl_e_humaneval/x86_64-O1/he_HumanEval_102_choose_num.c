ulong align_down(ulong value, long alignment)
{
  if (value < (ulong)alignment) {
    return (ulong)-1; //fixed
  }
  if ((value & 1) != 0) {
    if ((ulong)alignment < value) {
      return value - 1;
    }
    value = (ulong)-1; //fixed
  }
  return value;
} //fixed
