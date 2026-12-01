void
FUN_00101119(struct FUN_00101119_args *const args, char *const str)
{
 int i;

 for (i = 0; str[i] != '\0'; i++) {
  args->c = getchar();
  if (args->c != str[i]) {
   args->ptr++;
   break;
  }
  args->ptr++;
 }
 if (str[i] == '\0')
  args->ptr2 = args->ptr - i;
}
