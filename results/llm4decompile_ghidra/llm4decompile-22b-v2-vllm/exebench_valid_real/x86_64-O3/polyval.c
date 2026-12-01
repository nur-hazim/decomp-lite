float
evaluate_bezier_float(bezier_float_t *bezier, float t)
{
 float b0 = bezier->b[0];
 float b1 = bezier->b[1];
 float b2 = bezier->b[2];
 float b3 = bezier->b[3];
 float b4 = bezier->b[4];
 float b5 = bezier->b[5];
 float b6 = bezier->b[6];
 float b7 = bezier->b[7];

 float t2 = t * t;
 float t3 = t2 * t;
 float t4 = t3 * t;
 float t5 = t4 * t;

 return ((b7 * t5) + (b6 * t4) + (b5 * t3) + (b4 * t2) + (b3 * t) + (b2)) * t + b0;
}
