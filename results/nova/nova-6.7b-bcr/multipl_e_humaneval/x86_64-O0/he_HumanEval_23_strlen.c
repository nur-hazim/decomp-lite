int func0(struct node *root) {
    if (root == NULL)
        return 0;
    else {
        int lh = func0(root->left);
        int rh = func0(root->right);

        return lh > rh? lh + 1 : rh + 1;
    }
}
