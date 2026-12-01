int sub_10f9(char *a1, char *a2)
{
 char *v2; // rbx
 char *v3; // rsi
 char *v4; // rdi
 char v5; // al
 char v6; // al

 v2 = a2;
 v3 = a1;
 v4 = a2;
 while (1)
 {
  v5 = *v3;
  if ( !v5 )
   return 0;
  v6 = *v4;
  if ( !v6 )
   return 1;
  if ( v5 != v6 )
   return 1;
  *v4 = '+';
  ++v3;
  ++v4;
 }
}
