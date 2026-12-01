void sub_10f9(char *buf, int val)
{
 int i;

 for (i = 0; i < 8; i++) {
  buf[7 - i] = (val & 1) ? '1' : '0';
  val >>= 1;
 }
}
