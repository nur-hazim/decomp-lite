void
quat_to_mat2(const quat_t q, const mat2_t m)
{
    float xx, xy, xz, xw, yy, yz, yw, zz, zw;

    xx = q[0] * q[0];
    xy = q[0] * q[1];
    xz = q[0] * q[2];
    xw = q[0] * q[3];
    yy = q[1] * q[1];
    yz = q[1] * q[2];
    yw = q[1] * q[3];
    zz = q[2] * q[2];
    zw = q[2] * q[3];

    m[0] = xx + yy - zz - zw;
    m[1] = xy + yz + zw - xz;
    m[2] = xz - yw + yy + zw;
    m[3] = yw + xz - xy + xx;
}
