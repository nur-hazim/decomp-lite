int _fenwick_tree_update(int *tree, int n, int i) {
  int j, k, l;
  int temp;
  j = 1;
  l = 0;
  while (j < n) {
    k = j + j;
    if (i % k == 0) {
      tree[i + k - 1] = tree[i + j - 1] + tree[i + k - 1];
    }
    j = k;
    l++;
  }
  if (i == 0) {
    tree[n - 1] = 0;
  }
  j = 1 << (l - 1);
  while (j > 0) {
    k = j + j;
    if (i % k == 0) {
      temp = tree[i + j - 1];
      tree[i + j - 1] = tree[i + k - 1];
      tree[i + k - 1] = temp + tree[i + j - 1];
    }
    j = j >> 1;
  }
  return tree[i];
}
