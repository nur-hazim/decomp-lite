void remove_duplicates(char str1[], char str2[])
{
 int i, j, k=0;
 int flag=0;
 for(i=0; str1[i]!='\0'; i++)
 {
  flag=0;
  for(j=0; str2[j]!='\0'; j++)
  {
   if(str1[i]==str2[j])
    flag=1;
  }
  if(flag==0)
  {
   str1[k]=str1[i];
   k++;
  }
 }
 str1[k]='\0';
}
