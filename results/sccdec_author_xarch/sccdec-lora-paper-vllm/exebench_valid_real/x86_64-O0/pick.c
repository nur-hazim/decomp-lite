 void sub_116e(signed int *a1, signed int *a2)
{
  (*a2)++;
  if (*a2 >= 0x300)
  {
    (*a1)++;
    *a2 = 0;
  }
  if (*a1 >= 0xb4)
    *a1 = 0;
}
