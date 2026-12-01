static inline struct hashmap_entry *func0(const struct hashmap *map,
		size_t idx)
{
	struct hashmap_entry *e = NULL;

	if (idx < map->table_size && map->table) {
		e = map->table[idx];
		if (e) {
			map->do_count_items(e, map, &idx, &idx);
			map->do_entry_cmp(e, idx, sizeof(idx),
					  &hashmap_entry_cmp_uint);
		}
	}

	return e;
}
