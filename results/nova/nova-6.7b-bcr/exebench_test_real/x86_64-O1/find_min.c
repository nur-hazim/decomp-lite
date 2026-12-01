static void func0(const int *inputs, int num_inputs, int *start)
{
    for (int n = *start; n < num_inputs; n++) {
        if (!inputs[n]) {
            *start = n;
            break;
        }
    }
}
