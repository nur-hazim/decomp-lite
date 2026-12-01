int
FUN_0010116e(char * p)
{
 int i;
 int result;

 for (i = 0; i < 3; i++)
 {
  if (p[i] == 0)
  {
   return 0;
  }

  switch (p[i])
  {
  case 'a':
  case 'A':
   p[i] = 3;
   break;
  case 'c':
  case 'C':
   p[i] = 2;
   break;
  case 'g':
  case 'G':
   p[i] = 4;
   break;
  case 't':
  case 'T':
  case 'u':
  case 'U':
   p[i] = 1;
   break;
  default:
   p[i] = 0;
   break;
  }
 }

 result = p[0] * p[1] * p[2];

 if (result == 0)
 {
  return 0;
 }

 result = (p[0] - 1) * 16 + p[1] + (p[2] - 1) * 4;

 return result;
}
