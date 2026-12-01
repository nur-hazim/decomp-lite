int
triangle_intersect_triangle(double *p1, double *e1, double *v1, double *v2, double *v3, double *u, double *v, double *w)
{
  double e11, e12, e13, e21, e22, e23, e31, e32, e33;
  double d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12, d13, d14, d15, d16, d17, d18, d19;
  double det, det1, det2, det3, det4, det5, det6, det7, det8, det9, det10, det11, det12, det13, det14, det15, det16, det17, det18, det19;

  e11 = v2[0] - v1[0];
  e12 = v2[1] - v1[1];
  e13 = v2[2] - v1[2];
  e21 = v3[0] - v1[0];
  e22 = v3[1] - v1[1];
  e23 = v3[2] - v1[2];
  e31 = p1[0] - v1[0];
  e32 = p1[1] - v1[1];
  e33 = p1[2] - v1[2];

  d1 = e11 * e22 - e12 * e21;
  d2 = e11 * e23 - e13 * e21;
  d3 = e12 * e23 - e13 * e22;
  d4 = e11 * e32 - e12 * e31;
  d5 = e11 * e33 - e13 * e31;
  d6 = e12 * e33 - e13 * e32;
  d7 = e21 * e32 - e22 * e31;
  d8 = e21 * e33 - e23 * e31;
  d9 = e22 * e33 - e23 * e32;
  d10 = e31 * e12 - e32 * e11;
  d11 = e31 * e13 - e33 * e11;
  d12 = e32 * e13 - e33 * e12;
  d13 = e11 * e21 - e12 * e21;
  d14 = e11 * e23 - e13 * e21;
  d15 = e12 * e23 - e13 * e22;
  d16 = e21 * e31 - e22 * e31;
  d17 = e21 * e33 - e23 * e31;
  d18 = e22 * e33 - e23 * e32;
  d19 = e31 * e11 - e32 * e11;

  det = e11 * d1 + e12 * d2 + e13 * d3;

  if (det > 1.0e-12) {
    *u = e11 * d4 + e12 * d5 + e13 * d6;
    if (*u < 0.0) return 0;
    if (*u > det) return 0;

    *v = e21 * d7 + e22 * d8 + e23 * d9;
    if (*v < 0.0) return 0;
    if (*v + *u > det) return 0;

    *w = e31 * d10 + e32 * d11 + e33 * d12;
    if (*w < 0.0) return 0;
    if (*w + *v + *u > det) return 0;

    det1 = e11 * d13 + e12 * d14 + e13 * d15;
    det2 = e11 * d16 + e12 * d17 + e13 * d18;
    det3 = e11 * d19 + e12 * d19 + e13 * d19;
    det4 = e21 * d13 + e22 * d14 + e23 * d15;
    det5 = e21 * d16 + e22 * d17 + e23 * d18;
    det6 = e21 * d19 + e22 * d19 + e23 * d19;
    det7 = e31 * d13 + e32 * d14 + e33 * d15;
    det8 = e31 * d16 + e32 * d17 + e33 * d18;
    det9 = e31 * d19 + e32 * d19 + e33 * d19;
    det10 = e11 * e21 - e12 * e21;
    det11 = e11 * e23 - e13 * e21;
    det12 = e12 * e23 - e13 * e22;
    det13 = e21 * e31 - e22 * e31;
    det14 = e21 * e33 - e23 * e31;
    det15 = e22 * e33 - e23 * e32;
    det16 = e31 * e11 - e32 * e11;
    det17 = e31 * e13 - e33 * e11;
    det18 = e32 * e13 - e33 * e12;
    det19 = e11 * e21 - e12 * e21;

    *u = *u / det;
    *v = *v / det;
    *w = *w / det;

    return 1;
  }

  if (det < -1.0e-12) {
    *u = e11 * d4 + e12 * d5 + e13 * d6;
    if (*u > 0.0) return 0;
    if (*u < det) return 0;

    *v = e21 * d7 + e22 * d8 + e23 * d9;
    if (*v > 0.0) return 0;
    if (*v + *u > det) return 0;

    *w = e31 * d10 + e32 * d11 + e33 * d12;
    if (*w > 0.0) return 0;
    if (*w + *v + *u > det) return 0;

    *u = *u / det;
    *v = *v / det;
    *w = *w / det;

    return 1;
  }

  return 0;
}
