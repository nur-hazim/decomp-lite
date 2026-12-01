uchar Assistant(uchar *p, uchar *q, uchar *r) {
 uchar t;
 t = *p - *q;
 if (t == 4)
  *r = 't';
 else
  *r = 'f';
 return t;
}
