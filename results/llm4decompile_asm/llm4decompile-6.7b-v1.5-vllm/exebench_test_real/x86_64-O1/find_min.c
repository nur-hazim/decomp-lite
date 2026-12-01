void sub_10f9(byte *buf, int size, int *pos)
{
 int i;

 for (i = *pos; i <= size; i++) {
  if (buf[i]) {
   *pos = i;
   return;
  }
 }
}
