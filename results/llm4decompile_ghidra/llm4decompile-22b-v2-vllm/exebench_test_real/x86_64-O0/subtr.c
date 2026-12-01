void
Rat_Div(Rat a, Rat b, Rat *p, Rat *q)
{
    *p = a.num * b.den - a.den * b.num;
    *q = a.den * b.den;
}
