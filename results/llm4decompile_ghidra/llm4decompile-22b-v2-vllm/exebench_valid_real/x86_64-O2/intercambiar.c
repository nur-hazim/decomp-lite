void swap(byte* a, byte* b)
{
  if (a != b)
  {
    byte tmp = *a;
    *a = *b;
    *b = tmp;
  }
}
