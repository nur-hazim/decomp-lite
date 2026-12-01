void swap(struct node **a, struct node **b) {
 struct node *t = *a;
 *a = *b;
 *b = t;
}
