static uint8_t *func0(uint8_t *p, size_t len)
{
    uint8_t *q = (uint8_t *)realloc(p, len);
    if (!q && len > 0) {
        free(p);
        return NULL;
    }
    for (size_t i = 0; i < len; i++)
        q[i] = p[i] + 17;
    return q;
}
