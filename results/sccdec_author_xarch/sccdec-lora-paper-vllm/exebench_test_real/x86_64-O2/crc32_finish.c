 void
Assistant(unsigned long *pulData)
{
    unsigned long ulData;





    ulData = *pulData;





    ulData ^= 0xFFFFFFFF;





    *pulData ^= ulData;
}
