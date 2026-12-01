int sub_10f9(char *a1, int *a2)
{
 int v2; // eax
 char *v3; // esi
 int v4; // eax
 int v5; // eax

 v2 = 0;
 v3 = a1;
 while( 1 ) {
  v4 = (unsigned char)v3[0] >= '0' && (unsigned char)v3[0] <= '9';
  if (v4) {
   v5 = v3[0] - 48;
   v2 *= 10;
   v2 += v5;
  } else {
   break;
  }
  v3++;
  if (!*a1) {
   break;
  }
 }
 *a2 = v2;
 return v3 - a1;
}
