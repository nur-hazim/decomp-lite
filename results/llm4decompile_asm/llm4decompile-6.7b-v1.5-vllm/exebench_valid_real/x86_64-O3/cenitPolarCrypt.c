void
c_to_upper(char *s)
{
    char *p;
    char *from = "abcdefghijklmnopqrstuvwxyz";
    char *to = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int i;

    for (p = s; *p; p++) {
 for (i = 0; from[i]; i++) {
     if (*p == from[i]) {
  *p = to[i];
  break;
     }
 }
    }
}
