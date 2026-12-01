int sub_116e(char *arg)
{
 int result = 0;
 int i;

 for (i = 0; i < 3; i++)
 {
  switch (arg[i])
  {
   case 'A':
    arg[i] = 1;
    break;
   case 'B':
    arg[i] = 2;
    break;
   case 'C':
    arg[i] = 3;
    break;
   case 'D':
    arg[i] = 4;
    break;
   case '\0':
    return 0;
   default:
    arg[i] = 0;
    break;
  }
 }

 if (arg[0] * arg[1] * arg[2] != 0)
  result = (arg[0] - 1) * 16 + arg[1] + (arg[2] - 1) * 4;
 else
  result = 0;

 return result;
}
