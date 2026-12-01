vec3 func0(vec3 v) {
    vec3 r;
    float m;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    if (v.x == 0.0 && v.y == 0.0)
        r.z = 0.0;
    else {
        m = atan2(v.y, v.x) / (2 * M_PI) * 360;
        if (m < 0)
            m += 360;
        switch ((int)m) {
        case 0:
            r.x = 1;
            r.y = 0;
            r.z = 0;
            break;
        case 1:
            r.x = 0;
            r.y = 1;
            r.z = 0;
            break;
        case 2:
            r.x = -1;
            r.y = 0;
            r.z = 0;
            break;
        case 3:
            r.x = 0;
            r.y = -1;
            r.z = 0;
            break;
        case 4:
            r.x = 1;
            r.y = 0;
            r.z = 0;
            break;
        case 5:
            r.x = 0;
            r.y = 1;
            r.z = 0;
            break;
        }
    }
    return r;
}
