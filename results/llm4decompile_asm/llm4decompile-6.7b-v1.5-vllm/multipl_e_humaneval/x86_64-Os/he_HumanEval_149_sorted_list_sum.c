struct string_list sub_11e6(char **a1, size_t a2) {
 size_t a3 = 0;
 size_t a4 = 0;
 struct string_list a5;
 char **a6;
 size_t a7;
 char *a8;

 if (a1 == NULL) {
  return a5;
 }

 a5.list = NULL;
 a5.length = 0;
 a6 = a1;
 a7 = a2;
 a3 = 0;
 a4 = 0;
 a5.list = malloc(a7 * sizeof(char *));
 if (a5.list == NULL) {
  return a5;
 }
 while (a3 < a7) {
  a8 = a6[a3];
  if (a8 == NULL) {
   break;
  }
  if (strlen(a8) % 2 == 0) {
   a5.list[a4] = a8;
   a4++;
  }
  a3++;
 }
 a5.length = a4;
 if (a4 > 0) {
  qsort(a5.list, a5.length, sizeof(char *), &sub_11e6_cmp);
 }
 return a5;
}
