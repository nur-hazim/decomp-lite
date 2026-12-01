void
QuaternionMultiply( QUAT *pOut, QUAT *pIn1, QUAT *pIn2 )
{







   pOut->x = pIn1->w * pIn2->x + pIn1->x * pIn2->w + pIn1->y * pIn2->z - pIn1->z * pIn2->y;
   pOut->y = pIn1->w * pIn2->y + pIn1->y * pIn2->w + pIn1->z * pIn2->x - pIn1->x * pIn2->z;
   pOut->z = pIn1->w * pIn2->z + pIn1->z * pIn2->w + pIn1->x * pIn2->y - pIn1->y * pIn2->x;
   pOut->w = pIn1->w * pIn2->w - pIn1->x * pIn2->x - pIn1->y * pIn2->y - pIn1->z * pIn2->z;

}
