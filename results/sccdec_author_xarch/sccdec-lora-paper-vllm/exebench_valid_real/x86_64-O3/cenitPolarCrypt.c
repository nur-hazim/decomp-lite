 void
cenitPolarCrypt(char *s)
{
    char *p, *q;
    static char *from = "abcdefghijklmnopqrstuvwxyz";
    static char *to = "CDEFGHIJKLMNOPQRSTUVWXYZAB";

    for (p = s; *p; p++)
 for (q = from; *q; q++)
     if (*p == *q) {
  *p = to[q - from];
  break;
     }
}
