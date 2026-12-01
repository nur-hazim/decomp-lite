void func0(int r, int d, int *ans) {
    ans[0] = (int)(r * d);
    if (ans[0] & 0x80000000)
        ans[1] = (int)((r * d - 0.5) * 326411.244358954);
    else
        ans[1] = (int)((r * d + 0.5) * 326411.244358954);
}
