int sub_10f9(char *a1,char *a2,int *a3)
{
 int v3; // eax

 v3 = 0;
 *a3 = 0;
 while ( (a1 + v3) < a2 && (a1[v3] & 0x80) == 0 )
 {
  *a3 += (a1[v3] & 0x7f) << (v3 * 7);
  v3++;
 }
 if ( (a1 + v3) == a2 )
  return 0;
 *a3 += (a1[v3] & 0x7f) << (v3 * 7);
 v3++;
 return v3;
}
