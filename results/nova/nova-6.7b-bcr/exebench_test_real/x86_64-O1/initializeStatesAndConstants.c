void func0(struct user *user, struct user *root) {
    user->name = root->name;
    user->age = root->age;
    user->next = root->next;
}
