char *
FUN_001010f9(char **argv, size_t argc)
{
 int paren_depth;
 char *p;

 if (argc < 2)
  return ("");

 p = argv[0];
 for (paren_depth = 0; *p != '\0'; p++) {
  if (*p == '(')
   paren_depth++;
  else if (--paren_depth < 0)
   break;
 }

 p = argv[1];
 for (; *p != '\0'; p++) {
  if (*p == '(')
   paren_depth++;
  else if (--paren_depth < 0)
   break;
 }

 if (paren_depth != 0) {
  p = argv[1];
  for (; *p != '\0'; p++) {
   if (*p == '(')
    paren_depth++;
   else if (--paren_depth < 0)
    break;
  }
 }

 if (paren_depth != 0) {
  p = argv[0];
  for (; *p != '\0'; p++) {
   if (*p == '(')
    paren_depth++;
   else if (--paren_depth < 0)
    break;
  }
 }

 return (paren_depth == 0 ? "1" : "");
}
