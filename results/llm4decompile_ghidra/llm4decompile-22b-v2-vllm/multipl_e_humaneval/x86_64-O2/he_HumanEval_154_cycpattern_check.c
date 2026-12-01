int
FUN_00101180(char *FUN_0010118c, char *FUN_00101190)
{
 size_t len;
 char *rotated;
 char *found;
 int i;

 if (FUN_0010118c == NULL || FUN_00101190 == NULL)
  return 0;

 len = strlen(FUN_00101190);
 if (len == 0)
  return 1;

 if (len > strlen(FUN_0010118c))
  return 0;

 rotated = malloc(len + 1);
 if (rotated == NULL)
  return 0;

 for (i = 0; i < len; i++) {
  for (i = 0; i < len; i++)
   rotated[i] = FUN_00101190[(i + len - 1) % len];
  rotated[len] = '\0';

  found = strstr(FUN_0010118c, rotated);
  if (found != NULL) {
   free(rotated);
   return 1;
  }
 }

 free(rotated);

 return 0;
}
