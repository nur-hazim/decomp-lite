struct bint sub_1139(struct bint a, struct bint b)
{
 struct bint c;
 char buf[128];
 int i, j;
 long long t;

 if (a.negative != b.negative) {
  c.negative = a.negative;
  c.len = sub_1139_1(a, b);
  c.negative = 0;
  c.sign = 0;
  c.value = NULL;
  c.decimal = 0;
  c.exponent = 0;
  c.exponent_negative = 0;
  return c;
 }

 if (a.negative) {
  if (b.negative) {
   if (a.len > b.len) {
    c.negative = 0;
    c.len = sub_1139_1(b, a);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   } else if (a.len == b.len) {
    c.negative = 0;
    c.len = sub_1139_1(a, b);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   } else {
    c.negative = 1;
    c.len = sub_1139_1(b, a);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   }
  } else {
   c.negative = 1;
   c.len = sub_1139_1(a, b);
   c.negative = 0;
   c.sign = 0;
   c.value = NULL;
   c.decimal = 0;
   c.exponent = 0;
   c.exponent_negative = 0;
   return c;
  }
 } else {
  if (b.negative) {
   c.negative = 0;
   c.len = sub_1139_1(a, b);
   c.negative = 0;
   c.sign = 0;
   c.value = NULL;
   c.decimal = 0;
   c.exponent = 0;
   c.exponent_negative = 0;
   return c;
  } else {
   if (a.len > b.len) {
    c.negative = 0;
    c.len = sub_1139_1(a, b);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   } else if (a.len == b.len) {
    c.negative = 0;
    c.len = sub_1139_1(a, b);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   } else {
    c.negative = 0;
    c.len = sub_1139_1(b, a);
    c.negative = 0;
    c.sign = 0;
    c.value = NULL;
    c.decimal = 0;
    c.exponent = 0;
    c.exponent_negative = 0;
    return c;
   }
  }
 }
}
