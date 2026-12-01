char *sub_1139(char *a1, char *a2, char *a3, char *a4)
{
 int i;
 int num_digits;
 int num_dots;
 int len;

 len = strlen(a1);
 num_digits = 0;
 num_dots = 0;
 for (i = 0; i != len; i++) {
  if (a1[i] >= '0' && a1[i] <= '9')
   num_digits++;
  else if (a1[i] == '.')
   num_dots++;
  else
   break;
 }
 if (num_digits > 3 || num_dots > 1 || i == 0 || (a1[0] < 'A' || a1[0] > 'Z') && (a1[0] < 'a' || a1[0] > 'z'))
  return "0";
 a1 += i;
 if (!strcmp(a1, "kB") || !strcmp(a1, "KB") || !strcmp(a1, "k"))
  return "1024";
 return "0";
}
