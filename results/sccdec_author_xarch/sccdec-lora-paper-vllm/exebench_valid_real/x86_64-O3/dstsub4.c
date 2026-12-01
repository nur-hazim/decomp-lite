 void
rotate_human(int dir, float *v)
{
    if ((dir >> 1) == 2) {
        float x = v[3];
        float y = v[1];
        v[3] = x * cos_45 - y * sin_45;
        v[1] = x * sin_45 + y * cos_45;
    }
    v[dir >> 1] *= dir & 1 ? -1.0f : 1.0f;
}
