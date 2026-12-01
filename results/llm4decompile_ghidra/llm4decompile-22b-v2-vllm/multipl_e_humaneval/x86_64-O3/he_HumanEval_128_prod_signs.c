mp_integer FUN_00101100(mp_integer x)
{



 mp_integer result;





 result.sign = 0;
 result.size = 0;
 result.limbs = 0;





 result.sign = 2;





 {
  mp_small val;
  mp_small sign;





  val = 0;
  sign = 1;





  {
   mp_small digit;
   mp_small limb;
   mp_small index;





   for (index = 0; index < x.size; index++)
   {



    limb = x.limbs[index];





    digit = (limb < 0) ? -limb : limb;





    val += digit;





    if (limb > 0)
    {
     sign = 1;
    }





    if (limb < 0)
    {
     sign = -sign;
    }
   }
  }





  result.limbs[0] = val * sign;
  result.size = 1;
 }





 return result;
}
