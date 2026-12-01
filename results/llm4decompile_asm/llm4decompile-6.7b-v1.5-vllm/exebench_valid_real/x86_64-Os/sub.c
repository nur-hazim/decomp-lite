void sub_10f9(char *a0,int a1,int a2,int a3)
{
 int i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y,z;

 i = a1 / 26;
 j = a1 % 26;
 k = a2 / 10;
 l = a2 % 10;
 m = a3;
 n = 0;
 o = i + k;
 p = j + l;
 q = o / 26;
 r = o % 26;
 s = p / 10;
 t = p % 10;
 u = (a1 & 0x80000000) != 0;
 v = (a0[n] >= 'A') && (a0[n] <= 'Z');
 w = (a0[n] >= 'a') && (a0[n] <= 'z');
 x = (a0[n] >= '0') && (a0[n] <= '9');
 y = (a0[n] & 0x01) != 0;
 z = (a0[n] & 0x02) != 0;

 while (n < m)
 {
  if (v)
  {
   a0[n] = (((r + a0[n] - 'A') % 26) + 'A') & 0x01 ? 'A' : 'a';
  }
  else if (w)
  {
   a0[n] = (((r + a0[n] - 'a') % 26) + 'a') & 0x01 ? 'A' : 'a';
  }
  else if (x)
  {
   a0[n] = (((t + a0[n] - '0') % 10) + '0');
  }
  else
  {
   a0[n] = a0[n];
  }
  n++;
 }
}
