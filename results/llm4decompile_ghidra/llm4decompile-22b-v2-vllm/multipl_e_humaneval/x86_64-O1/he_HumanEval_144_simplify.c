char
FUN_00101139(char *u, char *v)
{
 char *tmp;
 long long a, b, c, d;

 a = strtoll(u, &tmp, 10);
 b = strtoll(tmp + 1, NULL, 10);
 c = strtoll(v, &tmp, 10);
 d = strtoll(tmp + 1, NULL, 10);

 return ((a * c) % (b * d) == 0);
}
