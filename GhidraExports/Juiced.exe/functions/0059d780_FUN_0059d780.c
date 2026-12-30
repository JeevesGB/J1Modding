// FUN_0059d780 at 0059d780

void FUN_0059d780(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  bool bVar5;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fc940;
  if (bVar5) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e02c == iVar1;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = iVar2;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xb] = 0;
  unaff_ESI[3] = unaff_EDI;
  unaff_ESI[4] = param_1;
  unaff_ESI[5] = unaff_EBX;
  *(int *)(unaff_EDI + 4) = *(int *)(unaff_EDI + 4) + 1;
  unaff_ESI[0xc] = 0;
  unaff_ESI[2] = 0;
  piVar3 = (int *)thunk_FUN_004069b9(param_1);
  unaff_ESI[7] = piVar3;
  uVar4 = (**(code **)(*piVar3 + 4))(&LAB_0059d910);
  unaff_ESI[6] = uVar4;
  return;
}

