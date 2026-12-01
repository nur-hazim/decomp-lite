vec3 func0(vec3 v) {
    vec3 r;
    float m;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    if (v.x == 0.0 && v.y == 0.0)
        r.z = 0.0;
    else {
        m = v.y / (v.x * 1.001);
        if (m > 1.0)
            m = 1.0;
        r.x = (1.0 - m) * v.x;
        r.y = (1.0 - m) * v.y;
        r.z = (1.0 - m) * v.z;
    }
    return r;
}
