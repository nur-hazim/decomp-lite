char *
FUN_00101199(char * const * argv, size_t argc)
{
 size_t i;
 char * pz = NULL;
 int max = -1;
 int cnt;
 unsigned char used[256];

 if (argv == NULL || argc == 0)
  return NULL;

 for (i = 0; i < argc; i++) {
  if (argv[i] == NULL)
   continue;

  {
   unsigned char * p = (unsigned char *)argv[i];
   int j;

   for (j = 0; j < 256; j++)
    used[j] = 0;

   for (cnt = 0; *p != '\0'; p++) {
    if (used[*p] == 0) {
     used[*p] = 1;
     cnt++;
    }
   }
  }

  if (pz == NULL) {
   pz = argv[i];
   max = cnt;
  } else if (cnt <= max) {
   if (cnt == max) {
    if (strcmp(argv[i], pz) < 0)
     pz = argv[i];
   } else if (cnt < max) {
    pz = argv[i];
    max = cnt;
   }
  }
 }

 if (pz != NULL) {
  size_t len = strlen(pz);
  char * p = malloc(len + 1);

  if (p != NULL)
   pz = __strcpy_chk(p, pz, len + 1);
  else
   pz = NULL;
 }

 return pz;
}
