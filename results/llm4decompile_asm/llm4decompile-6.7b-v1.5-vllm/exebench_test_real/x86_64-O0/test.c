int sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 int v3; // eax
 int v4; // eax

 v2 = 0;
 v3 = 0;
 v4 = 0;
 while ( 1 )
 {
  v4 = 0;
  v2 = 0;
  while ( 1 )
  {
   if ( a1[v3] == a2[v2] )
   {
    v4 = 1;
    a2[v2] = '+';
    break;
   }
   ++v2;
   if ( !a2[v2] )
    break;
  }
  if ( !a2[v2] && !v4 )
   return 0;
  ++v3;
  if ( !a1[v3] )
   return 1;
 }
}
