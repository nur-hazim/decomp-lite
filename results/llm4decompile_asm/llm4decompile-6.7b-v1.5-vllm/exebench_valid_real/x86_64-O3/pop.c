char sub_1160(char *a1, int *a2)
{
 char result; // eax@1

 if ( (unsigned int)*a2 >= 100 )
  result = -1;
 else
  result = a1[*a2];
 --*a2;
 return result;
}
