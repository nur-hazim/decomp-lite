int sub_10f9(char *a1, char *a2)
{
 int v2; // eax

 v2 = 0;
 do
 {
  *a1 = *a2;
  if ( !*a1 )
   return v2;
  ++a1;
  ++a2;
  ++v2;
  *a1 = *a2;
  if ( !*a1 )
   return v2;
  ++a1;
  ++a2;
  ++v2;
  *a1 = *a2;
  if ( !*a1 )
   return v2;
  ++a1;
  ++a2;
  ++v2;
  *a1 = *a2;
  if ( !*a1 )
   return v2;
  ++a1;
  ++a2;
  ++v2;
 } while ( 1 );
}
