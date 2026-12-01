void _lpc10_predictor(short *pred, short x, short a) {
  int tmp;
  tmp = (x >> 7) - pred[1];
  tmp += (pred[0] * a) >> 14;
  pred[0] = pred[0] << 16;
  pred[0] |= tmp & 0xffff;
}
