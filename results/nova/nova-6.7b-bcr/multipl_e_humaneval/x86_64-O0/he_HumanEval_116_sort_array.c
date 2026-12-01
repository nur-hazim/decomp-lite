static struct node *func0(struct node *parent, size_t n)
{
	struct node *node;

	if (!n ||!parent) {
		node = NULL;
		goto out;
	}

	node = malloc(sizeof(*node) * n);
	if (!node) {
		node = NULL;
		goto out;
	}

	memcpy(node, parent, sizeof(*node) * n);
	qsort(node, n, sizeof(*node), cmp_node);

out:
	return node;
}
