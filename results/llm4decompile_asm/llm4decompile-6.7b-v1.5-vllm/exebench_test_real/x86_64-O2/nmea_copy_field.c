char *sub_1170(char *a1, char *a2, int a3)
{
 char *result; // eax@1
 char *v3; // eax@1
 char *v4; // eax@1
 char *v5; // eax@1

 result = a1;
 v3 = a2;
 v4 = a1;
 v5 = a1;
 if ( a3 )
 {
  while ( a3 )
  {
   if ( !v3 )
    return result;
   if ( *v3 == 42 || *v3 == 44 )
   {
    *v4 = 0;
    return result;
   }
   *v4 = *v3;
   ++v4;
   ++v3;
   --a3;
  }
 }
 return result;
}
