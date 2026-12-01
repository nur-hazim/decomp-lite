void create_time(char *d, char *m, char *y, char *date)
{
 date[0] = d[0];
 date[1] = d[1];

 int i=2;
 while(d[i] != '\0')
 {
  switch(d[i])
  {
   case 'A': date[2] = 'A'; return;
   case 'E': date[2] = 'E'; return;
   case 'I': date[2] = 'I'; return;
   case 'O': date[2] = 'O'; return;
   case 'U': date[2] = 'U'; return;
   default : i++;
  }
 }

 date[3] = m[0];
 date[4] = m[1];
 date[5] = y[0];
 date[6] = y[1];
 date[7] = y[2];
 date[8] = y[3];
 date[9] = '\0';
}
