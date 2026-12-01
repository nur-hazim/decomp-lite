int sub_10f9(char *a1, int *a2)
{
 int v2; // eax

 v2 = 0;
 *a2 = 0;
 while ( 1 )
 {
  if ( a1[v2] >= '0' )
  {
   if ( a1[v2] <= '9' )
   {
    *a2 = *a2 * 10 + a1[v2] - 48;
    ++v2;
   }
   else
   {
    if ( a1[v2] == '-' )
    {
     *a2 = -*a2;
     return 1;
    }
    return 0;
   }
  }
  else
  {
   if ( !a1[v2] )
    return 1;
   return 0;
  }
 }
}
