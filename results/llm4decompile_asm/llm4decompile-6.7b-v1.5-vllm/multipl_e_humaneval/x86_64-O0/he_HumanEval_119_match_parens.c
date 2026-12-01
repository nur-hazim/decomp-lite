char *sub_10f9(char *a0)
{
 if ((((struct sub_10f9_t *)a0)->field0) < 2)
  return "()";

 char *a1 = ((struct sub_10f9_t *)a0)->field1;
 char *a2 = ((struct sub_10f9_t *)a0)->field2;

 int a3 = 0;
 char a4 = 1;

 for (int a5 = 0; a1[a5] != 0; a5++)
 {
  if (a1[a5] == '(')
   a3++;
  else
  {
   a3--;
   if (a3 < 0)
   {
    a4 = 0;
    break;
   }
  }
 }

 if (a4)
 {
  for (int a6 = 0; a2[a6] != 0; a6++)
  {
   if (a2[a6] == '(')
    a3++;
   else
   {
    a3--;
    if (a3 < 0)
    {
     a4 = 0;
     break;
    }
   }
  }
 }

 if (a4 && a3 == 0)
  return "()";

 int a7 = 0;
 char a8 = 1;

 for (int a9 = 0; a2[a9] != 0; a9++)
 {
  if (a2[a9] == '(')
   a7++;
  else
  {
   a7--;
   if (a7 < 0)
   {
    a8 = 0;
    break;
   }
  }
 }

 if (a8)
 {
  for (int a10 = 0; a1[a10] != 0; a10++)
  {
   if (a1[a10] == '(')
    a7++;
   else
   {
    a7--;
    if (a7 < 0)
    {
     a8 = 0;
     break;
    }
   }
  }
 }

 if (a8 && a7 == 0)
  return "()";

 return "(())";
}
