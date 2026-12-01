uchar sub_10f9(char *a1, char *a2)
{
 uchar v2; // eax
 char *v3; // esi
 char *v4; // edi
 char v5; // al

 v2 = 0;
 v3 = a2;
 v4 = a1;
 if (*v3 == ':')
  v3++;
 while ((v5 = *v3) != '!' && v5)
 {
  *v4 = v5;
  v4++;
  v3++;
 }
 *v4 = 0;
 if (*a1 > '/')
  v2 = 1;
 return v2;
}
