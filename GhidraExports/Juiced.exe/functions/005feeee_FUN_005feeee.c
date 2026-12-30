// FUN_005feeee at 005feeee

void FUN_005feeee(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_00648421(unaff_EDI,unaff_ESI[0xd]);
  if (iVar1 == 0) {
    FUN_005fb3c6(*unaff_ESI,unaff_ESI + 4,0);
    unaff_ESI[0x14] = unaff_EBX;
    unaff_ESI[0x13] = unaff_EBX;
  }
  else {
    unaff_ESI[0xd] = iVar1;
  }
  return;
}

