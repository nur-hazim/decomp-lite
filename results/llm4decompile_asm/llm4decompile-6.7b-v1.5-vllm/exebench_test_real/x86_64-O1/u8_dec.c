void sub_112e(char *buf, int *pos)
{
 if ((buf[--(*pos)] & 0xc0) == 0x80) {
  if ((buf[--(*pos)] & 0xc0) == 0x80) {
   if ((buf[--(*pos)] & 0xc0) == 0x80) {
    if ((buf[--(*pos)] & 0xc0) == 0x80)
     (*pos) -= 3;
    else
     (*pos) -= 2;
   } else
    (*pos) -= 1;
  }
 }
}
