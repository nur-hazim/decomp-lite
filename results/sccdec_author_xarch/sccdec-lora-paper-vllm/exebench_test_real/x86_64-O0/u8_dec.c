uchar sub_116e(char *s, int *i) {
 (*i)--;
 if ((s[*i] & 0xc0) == 0x80) {
  (*i)--;
  if ((s[*i] & 0xc0) == 0x80) {
   (*i)--;
   if ((s[*i] & 0xc0) == 0x80) {
    (*i)--;
    if ((s[*i] & 0xc0) == 0x80) {
     (*i)--;
     if ((s[*i] & 0xc0) == 0x80) {
      (*i)--;
     }
    }
   }
  }
 }
}
