void _update_x(float x, float *state) {
  float xm = state[4];
  state[4] = state[3];
  state[3] = state[0] * x + state[1] * state[3] - state[2] * xm;
}
