void itoa(char *buf, int val)
{
 char digs[] = "0000000000";
 int i, j;

 builtin_strncpy(digs, "0000000000", 11);

 for (i = 10; i > 0; i--) {
  digs[i - 1] = (val % 10) + '0';
  val /= 10;
  if (val == 0)
   break;
 }

 for (j = 0; j < 10; j++) {
  if (digs[j] != '0')
   break;
 }

 for (i = 0; digs[j]; i++) {
  buf[i] = digs[j++];
 }

 buf[i] = 0;
}
