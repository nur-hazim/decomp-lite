int sub_10f9(char *a1, int *a2)
{
 int v2; // eax

 v2 = 0;
 *a2 = 0;
 while ( 1 )
 {
  if ( a1[v2] <= '9' )
  {
   if ( a1[v2] >= '0' )
   {
    *a2 *= 10;
    *a2 += a1[v2++] - 48;
   }
   else
   {
    return 1;
   }
  }
  else
  {
   return 0;
  }
 }
}
