static bool func0(struct mp_chmap_sel *s, struct mp_chmap *map)
{
    for (size_t i = 0; i < map->num; i++) {
        if (s->speakers[i] >= map->speaker[i])
            return false;
    }
    return true;
}
