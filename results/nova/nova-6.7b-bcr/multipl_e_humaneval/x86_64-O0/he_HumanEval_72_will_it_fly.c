bool func0(struct ListNode *head, struct ListNode *head2, int x) {
    struct ListNode *p = head;
    struct ListNode *q = head2;
    int len = 0;
    while (len < (p->val / 2)) {
        if (q[len].val!= q[p->val - len - 1].val)
            return false;
        len++;
    }
    int sum = 0;
    for (int i = 0; i < p->val; i++) {
        sum += q[i].val;
    }
    return sum <= x;
}
