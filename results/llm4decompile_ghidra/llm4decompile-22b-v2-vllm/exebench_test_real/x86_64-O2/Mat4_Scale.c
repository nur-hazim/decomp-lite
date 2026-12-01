void ScaleQuat(Quat *q, float x, float y, float z)
{
    q->x *= x;
    q->y *= x;

    q->z *= y;
    q->w *= y;

    q->u *= z;
    q->v *= z;
}
