uchar sub_112c(uchar *a1, uchar a2) {
 uchar i;
 uchar result;

 result = 0;
 for (i = 0; i < a2; i++) {
  if (a1[i] == 0) {
   a1[i] = 1;
   result++;
   break;
  }
 }
 return result;
}
