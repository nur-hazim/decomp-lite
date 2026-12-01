 void sub_10f9(char *a1, char *a2)
{
 int i;
 int j;
 char c;
 int flag;

 i = 0;
 j = 0;
 flag = 0;
 while ((c = a1[i]) != '\0')
 {
  if (a2[j] == '\0')
  {
   if (flag == 0)
   {
    a1[i] = c;
    i++;
   }
   break;
  }
  if (c == a2[j])
  {
   flag = 1;
  }
  j++;
 }
 a1[i] = '\0';
 return;
}
