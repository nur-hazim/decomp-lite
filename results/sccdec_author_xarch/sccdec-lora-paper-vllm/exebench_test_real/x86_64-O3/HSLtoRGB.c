 void
_gluUnProject4(float win[4], float *model, float *proj, int *view, float obj[4])
{
    float in[4], out[4];
    float x, y, z;
    float m[16], p[16];
    float *mtmp, *ptmp;
    int i;

    in[0] = win[0];
    in[1] = win[1];
    in[2] = win[2];
    in[3] = 1.0;

    if (model == NULL) {
 for (i = 0; i < 16; i++)
     m[i] = model[i];
    } else {
 mtmp = m;
 for (i = 0; i < 16; i++)
     *mtmp++ = model[i];
    }
    if (proj == NULL) {
 for (i = 0; i < 16; i++)
     p[i] = proj[i];
    } else {
 ptmp = p;
 for (i = 0; i < 16; i++)
     *ptmp++ = proj[i];
    }

    if (view == NULL) {
 for (i = 0; i < 16; i++)
     m[i] = view[i];
    } else {
 mtmp = m;
 for (i = 0; i < 16; i++)
     *mtmp++ = view[i];
    }

    if (obj != NULL)
 out[0] = in[0];
    if (obj != NULL)
 out[1] = in[1];
    if (obj != NULL)
 out[2] = in[2];
    if (obj != NULL)
 out[3] = in[3];

    if (obj != NULL) {
 _gluMultMatrixVecf(m, in, out);
 _gluMultMatrixVecf(p, out, in);
 if (in[3] == 0.0)
     in[3] = 1.0;
 in[0] /= in[3];
 in[1] /= in[3];
 in[2] /= in[3];
    }
    if (obj != NULL) {
 x = in[0];
 y = in[1];
 z = in[2];
    }
    if (obj != NULL) {
 if (z < -1.0) {
     z = -1.0;
 } else if (z > 1.0) {
     z = 1.0;
 }
 z += 1.0;
    }
    if (obj != NULL) {
 if (x < -1.0) {
     x = -1.0;
 } else if (x > 1.0) {
     x = 1.0;
 }
 x += 1.0;
    }
    if (obj != NULL) {
 if (y < -1.0) {
     y = -1.0;
 } else if (y > 1.0) {
     y = 1.0;
 }
 y += 1.0;
    }
    if (obj != NULL) {
 if (z < 0.0) {
     z = 0.5 * (z + 1.0);
 } else if (z < 2.0) {
     z = 0.75 - z * 0.25;
 } else {
     z = 0.25;
 }
    }
    if (obj != NULL) {
 if (x < 0.0) {
     x = 0.5 * (x + 1.0);
 } else if (x < 2.0) {
     x = 0.75 - x * 0.25;
 } else {
     x = 0.25;
 }
    }
    if (obj != NULL) {
 if (y < 0.0) {
     y = 0.5 * (y + 1.0);
 } else if (y < 2.0) {
     y = 0.75 - y * 0.25;
 } else {
     y = 0.25;
 }
    }
    if (obj != NULL) {
 obj[0] = x;
 obj[1] = y;
 obj[2] = z;
    }
}
