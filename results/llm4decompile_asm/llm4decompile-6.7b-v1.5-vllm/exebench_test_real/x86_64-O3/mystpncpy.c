char *sub_1160(char *a1, char *a2, int a3)
{
 char *result; // eax@1
 char *v3; // eax@1
 char *v4; // eax@1

 result = a1;
 v3 = a2;
 v4 = a1 + a3;
 while ( a3 > 0 )
 {
  if ( !*v3 )
   break;
  *result = *v3;
  ++result;
  ++v3;
  --a3;
 }
 *result = 0;
 return v4;
}
