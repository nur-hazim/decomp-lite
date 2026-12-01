void sub_10f9(byte *buf, int len, int n1, int n2, int n3, int *p1, int *p2)
{
 int i, j, k;

 *p1 = 0;
 *p2 = 0;

 for (i = 0; i < n1; i++) {
  if (i >= len)
   break;
  if (buf[i] == 0xcb && buf[i + 1] == 0xbe) {
   i += 2;
   break;
  }
 }

 for (j = i; j < len; j++) {
  if (buf[j - 1] == 0xcb && buf[j] == 0xbe)
   break;
 }

 if (i < j) {
  *p1 = i;
  *p2 = j - i;
 }

 for (k = 0; k < n2; k++) {
  if (i >= len)
   break;
  if (buf[i] == 0xcb && buf[i + 1] == 0xbd) {
   i += 2;
   break;
  }
  i++;
 }

 for (j = i; j < len; j++) {
  if (buf[j - 1] == 0xcb && buf[j] == 0xbd)
   break;
 }

 if (i < j) {
  *p1 = i;
  *p2 = j - i;
 }

 for (k = 0; k < n3; k++) {
  if (i >= len)
   break;
  if (buf[i] == 0xcb && buf[i + 1] == 0xbc) {
   i += 2;
   break;
  }
  i++;
 }

 for (j = i; j < len; j++) {
  if (buf[j - 1] == 0xcb && buf[j] == 0xbc)
   break;
 }

 if (i < j) {
  *p1 = i;
  *p2 = j - i;
 }
}
