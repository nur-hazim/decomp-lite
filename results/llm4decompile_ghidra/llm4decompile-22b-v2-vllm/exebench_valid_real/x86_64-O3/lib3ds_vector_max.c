void
BoundingBox(vec3_t mins, vec3_t maxs, vec3_t origin, vec3_t corner)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (origin[i] < mins[i])
            mins[i] = origin[i];
        if (origin[i] > maxs[i])
            maxs[i] = origin[i];
    }
    for (i = 0; i < 3; i++) {
        if (corner[i] < mins[i])
            mins[i] = corner[i];
        if (corner[i] > maxs[i])
            maxs[i] = corner[i];
    }
}
