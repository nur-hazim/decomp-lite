float pade(float x, float *coef) {
  float y;
  y = coef[0] + x * (coef[1] +
                     x * (coef[2] +
                          x * (coef[3] +
                               x * (coef[4] +
                                    x * (coef[5] +
                                         x * (coef[6] + x * coef[7]))))));
  return y;
}
