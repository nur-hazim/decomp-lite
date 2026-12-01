struct string_list sub_11e7(char **argv, size_t argc) {
 struct string_list ret;
 ret.list = NULL;
 ret.length = 0;
 if (argv == NULL || argc == 0)
  return ret;
 ret.list = malloc(argc * sizeof(char *));
 if (ret.list == NULL)
  return ret;
 for (size_t i = 0; i < argc; i++) {
  char *arg = argv[i];
  if (arg == NULL)
   continue;
  if (strlen(arg) % 2 == 0) {
   ret.list[ret.length++] = arg;
  }
 }
 if (ret.length > 0)
  qsort(ret.list, ret.length, sizeof(char *), &sub_11e7_cmp);
 else
  free(ret.list);
 return ret;
}
