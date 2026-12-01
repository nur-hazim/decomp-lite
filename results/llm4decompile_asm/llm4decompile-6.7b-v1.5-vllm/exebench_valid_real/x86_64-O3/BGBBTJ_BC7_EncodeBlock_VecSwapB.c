void swap_nodes(struct node *a, struct node *b)
{
 struct node tmp;

 tmp = *a;
 *a = *b;
 *b = tmp;
}
