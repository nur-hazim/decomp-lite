char *sub_1160(char *s)
{
 unsigned int i = 0;
 unsigned int j = 0;
 unsigned int k = 0;
 unsigned int l = 0;
 unsigned int m = 0;
 unsigned int n = 0;
 unsigned int o = 0;
 unsigned int p = 0;
 unsigned int q = 0;
 unsigned int r = 0;
 unsigned int t = 0;
 unsigned int u = 0;
 unsigned int v = 0;
 unsigned int w = 0;
 unsigned int x = 0;
 unsigned int y = 0;
 unsigned int z = 0;

 while (s[i] != 0)
  i++;

 j = i;
 i = 0;

 while (i < j / 2)
 {
  k = s[i];
  l = s[j - i - 1];
  s[i] = l;
  s[j - i - 1] = k;
  i++;
 }

 return s;
}
