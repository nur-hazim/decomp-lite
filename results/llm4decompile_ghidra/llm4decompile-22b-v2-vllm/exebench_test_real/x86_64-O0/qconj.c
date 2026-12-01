quat FUN_001010f9(quat q, quat qout)
{
    qout[0] = q[0];
    qout[1] = -q[1];
    qout[2] = -q[2];
    qout[3] = -q[3];
    return qout;
}
