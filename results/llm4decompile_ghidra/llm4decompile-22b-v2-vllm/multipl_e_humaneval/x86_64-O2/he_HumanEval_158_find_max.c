char *
FUN_001011a0(char * const *argv, size_t argc)
{
 size_t i;
 char *min = NULL;
 int min_nunique = -1;

 if (argv && argc)
  for (i = 0; i < argc; i++) {
   int nunique;
   unsigned char seen[256];
   const char *s;

   s = argv[i];
   if (s == NULL)
    continue;

   for (nunique = 0; nunique < 256; nunique++)
    seen[nunique] = 0;
   nunique = 0;

   for (; *s != '\0'; s++)
    if (seen[(unsigned char)*s]++ == 0)
     nunique++;

   if (min == NULL ||
       nunique <= min_nunique &&
       (nunique != min_nunique ||
        strcmp(argv[i], min) >= 0))
    continue;

   min = argv[i];
   min_nunique = nunique;
  }

 if (min) {
  size_t len;
  char *ret;

  len = strlen(min) + 1;
  ret = malloc(len);
  if (ret == NULL)
   return NULL;

  return __memcpy_chk(ret, min, len, len);
 }

 return NULL;
}
