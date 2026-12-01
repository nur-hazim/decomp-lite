
struct Assistant sub_1159(struct Assistant* a, size_t a_len, struct Assistant* b, size_t b_len) {
  size_t i;
  size_t j;
  size_t k;
  size_t l;
  size_t m;
  size_t n;
  size_t o;
  size_t p;
  size_t q;
  size_t r;
  size_t s;
  size_t t;
  size_t u;
  size_t v;
  size_t w;
  size_t x;
  size_t y;
  size_t z;
  size_t A;
  size_t B;
  size_t C;
  size_t D;
  size_t E;
  size_t F;
  size_t G;
  size_t H;
  size_t I;
  size_t J;
  size_t K;
  size_t L;
  size_t M;
  size_t N;
  size_t O;
  size_t P;
  size_t Q;
  size_t R;
  size_t S;
  size_t T;
  size_t U;
  size_t V;
  size_t W;
  size_t X;
  size_t Y;
  size_t Z;
  struct Assistant* a_copy;
  struct Assistant* b_copy;
  struct Assistant* c;
  struct Assistant ret;
  ret.len = 0;
  if (a_len == 0 || b_len == 0) {
    return ret;
  }
  a_copy = (struct Assistant*)malloc(a_len * sizeof(struct Assistant));
  b_copy = (struct Assistant*)malloc(b_len * sizeof(struct Assistant));
  if (a_copy == NULL || b_copy == NULL) {
    free(a_copy);
    free(b_copy);
    return ret;
  }
  __memcpy_chk(a_copy, a, a_len * sizeof(struct Assistant), a_len * sizeof(struct Assistant));
  __memcpy_chk(b_copy, b, b_len * sizeof(struct Assistant), b_len * sizeof(struct Assistant));
  i = 0;
  j = a_len;
  k = 0;
  l = b_len;
  m = 0;
  n = a_len;
  o = 0;
  p = b_len;
  q = 0;
  r = 0;
  s = 0;
  t = 0;
  u = 0;
  v = 0;
  w = 0;
  x = 0;
  y = 0;
  z = 0;
  A = 0;
  B = 0;
  C = 0;
  D = 0;
  E = 0;
  F = 0;
  G = 0;
  H = 0;
  I = 0;
  J = 0;
  K = 0;
  L = 0;
  M = 0;
  N = 0;
  O = 0;
  P = 0;
  Q = 0;
  R = 0;
  S = 0;
  T = 0;
  U = 0;
  V = 0;
  W = 0;
  X = 0;
  Y = 0;
  Z = 0;
  while (1) {
    if (i >= j) {
      break;
    }
    if (k >= l) {
      break;
    }
    if (a_copy[i].id < b_copy[k].id) {
      a_copy[i].id = a_copy[i].id;
      i = i + 1;
    } else {
      if (a_copy[i].id > b_copy[k].id) {
        b_copy[k].id = b_copy[k].id;
        k = k + 1;
      } else {
        a_copy[i].id = a_copy[i].id;
        i = i + 1;
        k = k + 1;
      }
    }
  }
  while (1) {
    if (m >= n) {
      break;
    }
    if (o >= p) {
      break;
    }
    if (a_copy[m].id < b_copy[o].id) {
      m = m + 1;
    } else {
      if (a_copy[m].id > b_copy[o].id) {
        o = o + 1;
      } else {
        a_copy[m].id = a_copy[m].id;
        m = m + 1;
        o = o + 1;
      }
    }
  }
  c = (struct Assistant*)malloc(ret.len * sizeof(struct Assistant));
  if (c == NULL) {
    free(a_copy);
    free(b_copy);
    return ret;
  }
  __memcpy_chk(c, ret.data, ret.len * sizeof(struct Assistant), ret.len * sizeof(struct Assistant));
  free(a_copy);
  free(b_copy);
  ret.data = c;
  return ret;
}
