
void add_human(struct human *h, int n) {
  lock(&h->lock);
  h->n += n;
  unlock(&h->lock);
}
