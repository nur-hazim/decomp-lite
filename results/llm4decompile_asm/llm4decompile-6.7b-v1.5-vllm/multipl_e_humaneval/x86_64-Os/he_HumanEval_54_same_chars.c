bool sub_1119(char * a1,char * a2)
{
 bool result; // eax@1
 char *s1; // esi@1
 char *s2; // edi@1
 char c1; // al@1
 char c2; // al@1
 char buf1[256]; // [sp+8h@1]@1
 char buf2[256]; // [sp+100h@1]@1
 int i; // eax@1

 result = 0;
 s1 = a1;
 s2 = a2;
 if (a1 == (char *)0 || a2 == (char *)0)
  return 0;
 if (a1 == a2)
  return 1;
 for (i = 0; i < 256; i++)
  buf1[i] = buf2[i] = 0;
 while (*s1)
 {
  c1 = *s1;
  buf1[c1] = 1;
  s1++;
 }
 while (*s2)
 {
  c2 = *s2;
  buf2[c2] = 1;
  s2++;
 }
 for (i = 0; i < 256; i++)
 {
  if (buf1[i] != buf2[i])
   return 0;
 }
 return 1;
}
