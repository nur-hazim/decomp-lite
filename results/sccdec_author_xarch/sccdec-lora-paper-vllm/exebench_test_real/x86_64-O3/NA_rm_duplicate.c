uchar sub_1160(uchar *a, uchar len) {
 uchar i, j;
 for (i = 1; i < len; i++) {
  for (j = 0; j < i; j++) {
   if (a[i] == a[j]) {
    break;
   }
  }
  if (j == i) {
   a[i] = a[len - 1];
   len--;
   if (len <= i) {
    break;
   }
  }
 }
 return i;
}
