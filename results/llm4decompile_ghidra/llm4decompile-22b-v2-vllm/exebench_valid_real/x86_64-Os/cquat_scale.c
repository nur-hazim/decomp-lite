void
QuaternionMultiply(Quaternion *result, const Quaternion *a, double b)
{
    result->w = a->w * b;
    result->x = a->x * b;
    result->y = a->y * b;
    result->z = a->z * b;
}
