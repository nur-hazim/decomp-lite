int func0(struct node *root) {
    if (root == NULL)
        return 0;
    else {
        int lfunc0 = func0(root->left);
        int rfunc0 = func0(root->right);

        if (lfunc0 > rfunc0)
            return lfunc0 + 1;
        else
            return rfunc0 + 1;
    }
}
