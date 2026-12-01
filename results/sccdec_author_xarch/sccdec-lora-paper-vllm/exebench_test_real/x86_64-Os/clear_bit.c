uchar sub_10f9(uchar *p, uchar bit) {
 uchar result;
 result = *p & (0xff ^ (1 << bit));
 *p = result;
 return result;
}
