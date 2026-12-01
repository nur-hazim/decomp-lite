bool sub_1139(char *a1, char *a2)
{
 char *endptr;
 long long v1 = strtoll(a1, &endptr, 10);
 long long v1_1 = strtoll(endptr + 1, NULL, 10);
 long long v2 = strtoll(a2, &endptr, 10);
 long long v2_1 = strtoll(endptr + 1, NULL, 10);
 long long v1_2 = v1 * v2;
 long long v1_1_2 = v1_1 * v2_1;
 return v1_2 % v1_1_2 == 0;
}
