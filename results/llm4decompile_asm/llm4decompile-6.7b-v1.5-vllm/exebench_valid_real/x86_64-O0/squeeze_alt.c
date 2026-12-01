void sub_10f9(char *a1, char *a2)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax
 int v6; // eax
 int v7; // eax

 v3 = 0;
 v4 = v3;
 while ( 1 )
 {
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
   if ( a1[v4] == a2[v6] )
    v5 = 1;
   v6++;
   if ( !a2[v6] )
    break;
   if ( v5 == 1 )
    break;
  }
  if ( !v5 )
   a1[v3++] = a1[v4];
  v4++;
  if ( !a1[v4] )
   break;
 }
 a1[v3] = 0;
 return;
}
