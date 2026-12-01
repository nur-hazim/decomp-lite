size_t sub_12a0(char **argv, size_t argc, char *arg, size_t n)
{
 int i, j;
 char **new_argv, **new_argv2;

 if (n == 0)
  return 0;

 new_argv = malloc(n * sizeof(char *));
 new_argv2 = malloc(n * sizeof(char *));
 if (new_argv == NULL || new_argv2 == NULL) {
  if (new_argv != NULL)
   free(new_argv);
  if (new_argv2 != NULL)
   free(new_argv2);
  return 0;
 }

 new_argv[0] = argv[0];

 for (i = 0, j = -1; i < argc; i++) {
  int len = strlen(argv[i]);
  int is_arg = !strcmp(argv[i], arg);

  while (j >= 0 && len <= strlen(new_argv[j])) {
   if (len == strlen(new_argv[j]) && is_arg)
    break;
   new_argv[j - 1] = sub_1290(new_argv[j - 1], new_argv[j], argv[i]);
   j--;
  }

  new_argv2[++j] = argv[i];
  new_argv[j + 1] = argv[i + 1];
 }

 while (j >= 0) {
  new_argv[j - 1] = sub_1290(new_argv[j - 1], new_argv2[j], new_argv2[j - 1]);
  j--;
 }

 free(new_argv);
 free(new_argv2);

 return i - j;
}
