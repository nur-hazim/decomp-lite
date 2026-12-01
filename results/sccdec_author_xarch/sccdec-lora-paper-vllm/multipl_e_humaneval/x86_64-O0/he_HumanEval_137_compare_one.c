
struct Assistant sub_11d9(struct Assistant x, struct Assistant y) {
    double x_val = 0.0;
    if (x.type == 2) {
        x_val = (double)x.u.i;
    } else if (x.type == 3) {
        x_val = x.u.f;
    } else if (x.type == 4) {
        if (x.u.s) {
            size_t len = strlen(x.u.s);
            char *buf = (char *)malloc(len + 1);
            if (buf) {
                memcpy(buf, x.u.s, len + 1);
                for (size_t i = 0; i < len; i++) {
                    if (buf[i] == ',') {
                        buf[i] = '.';
                    }
                }
                x_val = strtod(buf, NULL);
                free(buf);
            }
        }
    }
    double y_val = 0.0;
    if (y.type == 2) {
        y_val = (double)y.u.i;
    } else if (y.type == 3) {
        y_val = y.u.f;
    } else if (y.type == 4) {
        if (y.u.s) {
            size_t len = strlen(y.u.s);
            char *buf = (char *)malloc(len + 1);
            if (buf) {
                memcpy(buf, y.u.s, len + 1);
                for (size_t i = 0; i < len; i++) {
                    if (buf[i] == ',') {
                        buf[i] = '.';
                    }
                }
                y_val = strtod(buf, NULL);
                free(buf);
            }
        }
    }
    if (x_val > y_val) {
        return x;
    } else if (x_val < y_val) {
        return y;
    } else {
        struct Assistant z;
        memset(&z, 0, sizeof(z));
        z.type = 0;
        return z;
    }
}
