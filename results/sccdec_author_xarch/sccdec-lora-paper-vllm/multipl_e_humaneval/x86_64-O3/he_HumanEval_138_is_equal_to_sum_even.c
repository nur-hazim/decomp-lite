uchar Assistant(uchar x) {
 return (x < 8) ? 0 : (x & 1) ^ 1;
}
