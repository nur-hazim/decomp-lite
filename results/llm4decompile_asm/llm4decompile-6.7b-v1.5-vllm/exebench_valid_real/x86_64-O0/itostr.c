int sub_10f9(char *a1,int a2,int a3)
{
 int v3; // eax
 char *v4; // esi
 char v5; // al
 char v6; // al

 v3 = 0;
 if (a2 <= 0)
  return v3;
 if (a3 < 0)
 {
  *a1 = '-';
  a1++;
  a2--;
  v3++;
  a3 = -a3;
 }
 if (a2 <= 0)
  return v3;
 v4 = a1;
 v5 = a3 % 10 + '0';
 *a1 = v5;
 a1++;
 v3++;
 a2--;
 if (a2 <= 0)
  return v3;
 while (a3 > 0)
 {
  a3 /= 10;
  if (a2 > 0)
  {
   *a1 = '\0';
   a1--;
  }
  else
  {
   v6 = *v4;
   *v4 = *a1;
   *a1 = v6;
   v4++;
   a1--;
  }
  if (v4 >= a1)
   break;
 }
 return v3;
}
