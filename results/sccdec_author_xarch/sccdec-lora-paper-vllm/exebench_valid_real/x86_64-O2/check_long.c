uchar Assistant(uchar *p, uchar *q, uchar *r) {
 uchar t;
 t = *p - *q;
 if (t == 8)
  *r = 't';
 else
  *r = 'f';
 return t;
}
