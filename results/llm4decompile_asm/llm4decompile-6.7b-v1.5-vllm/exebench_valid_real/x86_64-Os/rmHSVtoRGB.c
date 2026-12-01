void sub_10f9(float x, float y, float z, float *a, float *b, float *c) {
    float x1, y1, z1;
    int i;

    x1 = x;
    y1 = y;
    z1 = z;

    if (z == 0.0) {
        x1 = 0.0;
        y1 = 0.0;
        z1 = 0.0;
    } else if (y == 0.0) {
        x1 = 0.0;
        y1 = 0.0;
        z1 = z;
    } else {
        i = (int) (x * 10.0);
        if (i >= 6)
            i = 0;
        switch (i) {
            case 0:
                x1 = z;
                y1 = y;
                z1 = 0.0;
                break;
            case 1:
                x1 = y;
                y1 = z;
                z1 = 0.0;
                break;
            case 2:
                x1 = y;
                y1 = 0.0;
                z1 = z;
                break;
            case 3:
                x1 = 0.0;
                y1 = z;
                z1 = y;
                break;
            case 4:
                x1 = 0.0;
                y1 = z;
                z1 = y;
                break;
            case 5:
                x1 = z;
                y1 = 0.0;
                z1 = y;
                break;
        }
    }

    *a = x1;
    *b = y1;
    *c = z1;
}
