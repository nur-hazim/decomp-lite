int
__attribute__((visibility("hidden")))
__attribute__((pure))
intersect_ranges(int na, const double *a, int nb, const double *b, double *c)
{
    int i, j, k;
    double u, v, w, x, y, z;

    i = 0;
    j = 0;
    k = 0;
    u = a[0];
    v = b[0];
    if (u < v) {
        x = u;
        u = a[1];
        i++;
    } else {
        x = v;
        v = b[1];
        j++;
    }
    if (i < na && j < nb && u < v) {
        y = u;
        u = a[i+1];
        i++;
    } else {
        y = v;
        v = b[j+1];
        j++;
    }
    w = x + y - x;
    z = x - w;
    for (;;) {
        if (i < na && j < nb && u < v) {
            y = u;
            u = a[i+1];
            i++;
        } else {
            y = v;
            v = b[j+1];
            j++;
        }
        w = x + y - x;
        x = x - w + y;
        y = z - (x - w);
        if (y != 0.0) {
            c[k] = y;
            k++;
        }
        if (i + nb < 3) {
            break;
        }
        z = x - w;
        w = x + w - x;
        x = x - w + z;
        y = z - (x - w);
        if (y != 0.0) {
            c[k] = y;
            k++;
        }
    }
    if (z != 0.0) {
        c[k] = z;
        k++;
    }
    if (x != 0.0) {
        c[k] = x;
        k++;
    }
    return k;
}
