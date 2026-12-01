int sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 char *v3; // esi
 char *v4; // edi

 v2 = 0;
 v3 = a1;
 v4 = a2;
 do
 {
  *v3 = *v4;
  v3++;
  v4++;
  if( !*v4 )
   return v2;
  v2++;
  *v3 = *v4;
  v3++;
  v4++;
  if( !*v4 )
   return v2;
  v2++;
  *v3 = *v4;
  v3++;
  v4++;
  if( !*v4 )
   return v2;
  v2++;
  *v3 = *v4;
  v3++;
  v4++;
  if( !*v4 )
   return v2;
  v2++;
 } while( 1 );
}
