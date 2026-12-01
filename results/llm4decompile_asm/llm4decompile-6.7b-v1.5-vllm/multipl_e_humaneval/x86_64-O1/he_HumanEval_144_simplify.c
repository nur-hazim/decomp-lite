bool sub_1139(char *a1, char *a2)
{
 long long v1, v2, v3, v4;
 char *endptr;

 v1 = strtoll(a1, &endptr, 10);
 v2 = strtoll(endptr + 1, NULL, 10);
 v3 = strtoll(a2, &endptr, 10);
 v4 = strtoll(endptr + 1, NULL, 10);
 return (v1 * v3) % (v2 * v4) == 0;
}
