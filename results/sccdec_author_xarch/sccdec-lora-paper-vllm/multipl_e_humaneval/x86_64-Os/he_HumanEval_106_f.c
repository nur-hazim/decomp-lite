uchar **sub_1119(uchar n, uchar *p) {
 uchar i, j, k;
 uchar **m;
 if (n > 0) {
  m = (uchar **) malloc(n * sizeof(uchar *));
  if (m != NULL) {
   for (i = 0; i < n; i++) {
    k = 1;
    for (j = 0; j < i; j++) {
     k *= (i - j);
    }
    m[i] = (uchar *) malloc(k * sizeof(uchar));
    if (m[i] == NULL) {
     break;
    }
    m[i][0] = k / 2;
   }
  }
 } else {
  m = NULL;
 }
 return m;
}
