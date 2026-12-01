struct Vect FUN_001010f9(struct Vect *v1, struct Vect *v2)
{
    v2->x = v1->x;
    v2->y = v1->y ^ 0x8000;

    return *v2;
}
