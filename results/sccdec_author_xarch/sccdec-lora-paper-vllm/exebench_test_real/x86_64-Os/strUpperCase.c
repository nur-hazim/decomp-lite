 void sub_10f9(char *a1)
{
 if (*a1 > 0)
 {
  if (*a1 > 96)
  {
   *a1 -= 32;
  }
  sub_10f9(a1 + 1);
 }
 return;
}
