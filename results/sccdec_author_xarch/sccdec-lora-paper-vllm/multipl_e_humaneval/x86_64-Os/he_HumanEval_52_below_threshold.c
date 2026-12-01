uchar sub_10f9(struct _monster *monster, uchar num, uchar level) {
 uchar i;
 for (i = 0; i < num; i++) {
  if (monster[i].level >= level) {
   return 0;
  }
 }
 return 1;
}
