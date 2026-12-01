void sub_10f9(char *a1, int a2, int *a3)
{
 if ((a1[a2] >= 'a') && (a1[a2] <= 'z'))
 {
  if (*a3 == 1)
  {
   a1[a2] -= 0x20;
  }
 }
 else if ((a1[a2] >= '0') && (a1[a2] <= '9'))
 {
  *a3 = 0;
 }
 else if ((a1[a2] >= 'A') && (a1[a2] <= 'Z'))
 {
  if (*a3 == 1)
  {
   a1[a2] += 0x20;
  }
 }
 else
 {
  *a3 = 1;
 }
}
