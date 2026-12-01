void sub_1120(char *a1, unsigned int a2)
{
 int i;
 char buf[10] = "0000000000";

 for (i = 0; a2 != 0; i++) {
  buf[9 - i] = a2 % 10 + '0';
  a2 /= 10;
 }

 for (i = 0; buf[i] != '\0'; i++) {
  if (buf[i] != '0') {
   *a1++ = buf[i];
  }
 }

 *a1 = '\0';
}
