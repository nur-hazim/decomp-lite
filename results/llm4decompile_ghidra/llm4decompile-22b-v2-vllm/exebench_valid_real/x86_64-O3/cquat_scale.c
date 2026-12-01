void
QuaternionScale(Quaternion *q, const Quaternion *a, double b)
{






 q->w = a->w * b;
 q->x = a->x * b;
 q->y = a->y * b;
 q->z = a->z * b;
}
