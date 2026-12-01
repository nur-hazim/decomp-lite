 void fft(float *a, float *b) {
    int i, j, k, l, m;
    float xr, xi, yr, yi;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + (7 - j);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - i) * 8 + j;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = j * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + i;
            xr = a[k];
            xi = a[l];
            a[k] = (xr + xi) / 2;
            a[l] = (xr - xi) / 2;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            k = j * 8 + i;
            l = (7 - j) * 8 + (7 - i);
            xr = a[k];
            xi = a[l];
