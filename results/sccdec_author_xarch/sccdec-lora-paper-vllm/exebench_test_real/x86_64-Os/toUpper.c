uchar sub_10f9(char *a1)
{
 if (*a1)
 {
  if (*a1 >= 'a' && *a1 <= 'z')
   *a1 -= 0x20;
  sub_10f9(a1 + 1);
 }
}
