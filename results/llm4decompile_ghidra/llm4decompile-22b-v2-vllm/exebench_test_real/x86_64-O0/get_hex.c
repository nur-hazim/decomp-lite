int
FUN_001010f9(char * p, int i, int * pv, int * pl)
{
 int j;
 int done;

 *pv = 0;
 j = i;
 done = 0;
 while (!done) {
  if (p[j] >= '0' && p[j] <= '9') {
   *pv = *pv * 16;
   *pv = *pv + p[j] - '0';
  } else if (p[j] >= 'A' && p[j] <= 'F') {
   *pv = *pv * 16;
   *pv = *pv + p[j] - 'A' + 10;
  } else if (p[j] >= 'a' && p[j] <= 'f') {
   *pv = *pv * 16;
   *pv = *pv + p[j] - 'a' + 10;
  } else {
   done = 1;
   *pl = j - i;
  }
  j = j + 1;
  if (j > i + 7) {
   done = 1;
   *pl = 8;
  }
 }
 if (j > i + 1) {
  return 1;
 }
 return 0;
}
