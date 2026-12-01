void FUN_00101160(struct FUN_00101160_args *args)
{
    int64_t tmp;
    while (true) {
        if (args->b <= args->a) {
            if (args->b <= args->c) {
                break;
            }
            tmp = args->b;
            args->b = args->c;
            args->c = tmp;
        } else {
            tmp = args->a;
            args->a = args->b;
            args->b = tmp;
        }
    }
}
