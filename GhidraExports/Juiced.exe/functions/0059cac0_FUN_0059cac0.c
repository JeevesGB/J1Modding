// FUN_0059cac0 at 0059cac0

void FUN_0059cac0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar1 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_LAB_006fc8cc;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[2] = iVar1;
  if (iVar1 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  iVar2 = FUN_004eea60(0xc);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  unaff_ESI[3] = iVar2;
  unaff_ESI[4] = param_1;
  unaff_ESI[5] = param_2;
  unaff_ESI[6] = param_3;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = unaff_ESI[3];
  return;
}

