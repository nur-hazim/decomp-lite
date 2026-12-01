void Quaternion_Slerp(Quaternion* q, const Quaternion* q1, const Quaternion* q2, double t)
{






    double omega, cosom, sinom, scale0, scale1, sinsqr;

    cosom = q1->x * q2->x + q1->y * q2->y + q1->z * q2->z + q1->w * q2->w;

    if (cosom < 0.0)
    {
        cosom = -cosom;
    }

    if (1.0 + cosom > 1e-10)
    {

        omega = acos(cosom);
        sinom = sin(omega);
        scale0 = sin((1.0 - t) * omega) / sinom;
        scale1 = sin(t * omega) / sinom;
    }
    else
    {
        sinsqr = 1.0 - cosom * cosom;
        scale0 = (1.0 - t) * sinsqr / sinsqr;
        scale1 = t * sinsqr / sinsqr;
    }

    q->x = scale0 * q1->x + scale1 * q2->x;
    q->y = scale0 * q1->y + scale1 * q2->y;
    q->z = scale0 * q1->z + scale1 * q2->z;
    q->w = scale0 * q1->w + scale1 * q2->w;
}
