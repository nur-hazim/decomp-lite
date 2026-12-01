int
sturm_seq (
    int n, const double *a,
    int m, const double *b,
    double *lambda
) {







    int i, j, k;
    double *p, *q, *r;
    double s, t, u, v;

    p = (double *) a;
    q = (double *) b;
    r = (double *) lambda;

    i = 0;
    j = 0;
    s = p[0];
    t = q[0];
    u = 0.0;
    v = 0.0;






    if (s < t) {
        i++;
        u = s;
        s = p[1];
    } else {
        j++;
        v = t;
        t = q[1];
    }






    if (i < n && j < m) {
        if (s < t) {
            i++;
            u = s;
            s = p[i];
        } else {
            j++;
            v = t;
            t = q[j];
        }
    } else {
        if (i < n) {
            i++;
            u = s;
            s = p[i];
        } else {
            j++;
            v = t;
            t = q[j];
        }
    }

    k = 0;
    for (;;) {






        s = t - (u - (t - u));
        t = u + (t - (u - (t - u)));
        u = s;
        v = v - (t - (u - (t - u)));






        if (v != 0.0) {
            r[k] = v;
            k++;
        }






        if (i + m - 2 <= 0) {
            break;
        }






        if (i < n && j < m) {
            if (s < t) {
                i++;
                u = s;
                s = p[i];
            } else {
                j++;
                v = t;
                t = q[j];
            }
        } else {
            if (i < n) {
                i++;
                u = s;
                s = p[i];
            } else {
                j++;
                v = t;
                t = q[j];
            }
        }
    }






    if (v != 0.0) {
        r[k] = v;
        k++;
    }






    if (t != 0.0) {
        r[k] = t;
        k++;
    }

    return k;
}
