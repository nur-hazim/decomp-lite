struct string_list sub_1159(char **argv, size_t argc)
{
 struct string_list ret;
 size_t i, j, k;
 char *p;

 if (!argc)
  return ret;

 ret.list = malloc(argc * sizeof(char *));
 if (!ret.list)
  return ret;

 ret.nr = 0;
 for (i = 0; i < argc; i++) {
  if (!argv[i])
   continue;

  for (j = 0; argv[i][j]; j++) {
   if (argv[i][j] == ' ' || argv[i][j] == '\t' ||
       argv[i][j] == '\n')
    ret.nr++;
  }
 }

 for (i = 0; i < argc; i++) {
  if (!argv[i])
   continue;

  p = malloc(ret.nr * (24 - 1) + 1);
  if (!p)
   return ret;

  for (j = 0, k = 0; j < 56; j++) {
   if (argv[i][j] == ' ' || argv[i][j] == '\t' ||
       argv[i][j] == '\n')
    continue;

   p[k++] = argv[i][j];
  }
  p[k] = '\0';

  ret.list[i] = p;
 }

 return ret;
}
