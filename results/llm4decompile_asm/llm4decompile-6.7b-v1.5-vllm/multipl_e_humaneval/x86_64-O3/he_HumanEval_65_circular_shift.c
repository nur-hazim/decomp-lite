char *sub_1160(long a1,long a2)
{
 int i;
 int j;
 char *buf;
 char *buf2;
 char *buf3;
 char tmp[16];

 if (a1 == 0)
  tmp[0] = '0';
 else {
  if (a1 < 0)
   a1 = -a1;

  for (i = 0; a1 > 0; i++) {
   tmp[i] = a1 % 10 + '0';
   a1 /= 10;
  }
 }

 buf = malloc(i + 1);

 for (j = 0; j < i; j++)
  buf[j] = tmp[i - j - 1];

 buf[i] = 0;

 if (a2 > i) {
  buf2 = malloc(a2 + 1);

  for (j = 0; j < a2 - i; j++)
   buf2[j] = '0';

  for (j = 0; j < i; j++)
   buf2[j + a2 - i] = buf[j];

  buf2[a2] = 0;

  free(buf);
  return buf2;
 }

 buf2 = malloc(i + 1);

 for (j = 0; j < i; j++)
  buf2[j] = buf[j];

 buf2[i] = 0;

 free(buf);
 return buf2;
}
