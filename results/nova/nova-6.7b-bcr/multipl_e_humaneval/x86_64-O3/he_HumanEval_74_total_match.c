static struct size
func0(const struct size *children, size_t children_count,
        const struct size *parents, size_t parents_count) {
    size_t children_size = 0;
    size_t parents_size = 0;
    for (size_t i = 0; i < children_count; ++i) {
        if (children[i].size) {
            children_size += children[i].size(children[i].data);
        }
    }
    for (size_t i = 0; i < parents_count; ++i) {
        if (parents[i].size) {
            parents_size += parents[i].size(parents[i].data);
        }
    }
    return children_size > parents_size? children : parents;
}
