void func0(float *r, float *g, float *b, float rd, float gd, float bd) {
    float rn, gn, bn;
    if (rd < gd) {
        if (rd < bd) {
            rn = rd;
            if (gd < bd) {
                gn = gd;
                bn = gd;
            } else {
                gn = bd;
                bn = bd;
            }
        } else {
            rn = bd;
            if (rd < gd) {
                gn = rd;
                bn = gd;
            } else {
                gn = gd;
                bn = rd;
            }
        }
    } else {
        if (gd < bd) {
            rn = gd;
            if (rd < bd) {
                gn = rd;
                bn = gd;
            } else {
                gn = bd;
                bn = rd;
            }
        } else {
            rn = bd;
            if (gd < rd) {
                gn = gd;
                bn = rd;
            } else {
                gn = rd;
                bn = gd;
            }
        }
    }
    *r = rn;
    if (rn == 0)
        *g = gn = bn = 0;
    else {
        *g = gn / rn;
        *b = bn / rn;
    }
    if (rn < rd)
        *r = (rd - rn) / rd + 0.1;
    else
        *r = (rn - rd) / rd + 0.1;
}
