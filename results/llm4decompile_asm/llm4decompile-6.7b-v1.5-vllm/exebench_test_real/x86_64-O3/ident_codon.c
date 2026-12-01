int sub_1160(char *arg)
{
 int i, j, k;

 for (i = 0; i < 3; i++)
 {
  switch (arg[i])
  {
   case 'A':
    arg[i] = 0;
    break;
   case '2':
    arg[i] = 1;
    break;
   case '3':
    arg[i] = 2;
    break;
   case '4':
    arg[i] = 3;
    break;
   case '5':
    arg[i] = 4;
    break;
   case '6':
    arg[i] = 5;
    break;
   case '7':
    arg[i] = 6;
    break;
   case '8':
    arg[i] = 7;
    break;
   case '9':
    arg[i] = 8;
    break;
   case 'T':
    arg[i] = 9;
    break;
   case 'J':
    arg[i] = 10;
    break;
   case 'Q':
    arg[i] = 11;
    break;
   case 'K':
    arg[i] = 12;
    break;
   default:
    arg[i] = 0;
    break;
  }
 }

 i = arg[0];
 j = arg[1];
 k = arg[2];

 if (i * j * k == 0)
  return 0;

 return (i - 1) * 13 + j * 4 + k - 1;
}
