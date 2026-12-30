// FUN_004fa6f0 at 004fa6f0

void FUN_004fa6f0(void)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  iVar1 = DAT_00727d78;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_LAB_006f5ddc;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = in_EAX;
  FUN_004fdc70(iVar1);
  *(undefined4 *)(DAT_00727d78 + 0x3c) = 2;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  return;
}

