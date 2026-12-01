vector sub_1120(vector a, vector b)
{
    vector c;
    c.size = a.size;
    c.data = malloc(c.size * sizeof(long));
    if (c.data == NULL) {
        return c;
    }
    for (size_t i = 0; i < c.size; i++) {
        c.data[i] = (a.data[i] - b.data[i]) > 0 ? (a.data[i] - b.data[i]) : -(a.data[i] - b.data[i]);
    }
    return c;
}
