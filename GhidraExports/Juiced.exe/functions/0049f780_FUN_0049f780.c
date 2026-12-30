// FUN_0049f780 at 0049f780

void FUN_0049f780(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = *in_EAX;
  unaff_EDI[1] = in_EAX[1];
  unaff_EDI[2] = in_EAX[2];
  unaff_EDI[3] = in_EAX[3];
  puVar1 = (undefined4 *)FUN_00489570(unaff_EDI + 8);
  unaff_EDI[4] = *puVar1;
  unaff_EDI[5] = puVar1[1];
  unaff_EDI[6] = puVar1[2];
  unaff_EDI[7] = puVar1[3];
  return;
}

