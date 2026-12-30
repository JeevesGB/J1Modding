// FUN_0055e6e0 at 0055e6e0

void FUN_0055e6e0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_EDI;
  
  piVar2 = (int *)FUN_0055fae0();
  iVar3 = FUN_00560660();
  if (iVar3 == -1) {
    iVar3 = (**(code **)(*piVar2 + 4))();
    iVar4 = (**(code **)(*unaff_EDI + 0xc))();
    *(undefined4 *)(iVar4 * 0x48 + 4 + unaff_EDI[0x48]) = *param_1;
    *(undefined2 *)(iVar4 * 0x48 + 8 + unaff_EDI[0x48]) = 0;
    (**(code **)(*unaff_EDI + 0x10))(iVar4);
    FUN_00569020(&DAT_0075a32c,1,1);
    if (iVar3 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar2[9] + iVar3 * 0x3c;
    }
    *(int *)(iVar5 + 4) = iVar4;
    if (iVar3 == -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar2[9] + iVar3 * 0x3c;
    }
    *(undefined4 *)(iVar4 + 0x38) = 1;
    if (iVar3 == -1) {
      iVar3 = 0;
      goto LAB_0055e7c8;
    }
  }
  iVar3 = piVar2[9] + iVar3 * 0x3c;
LAB_0055e7c8:
  *(undefined4 *)(iVar3 + 0x20) = 1;
  piVar2[1] = piVar2[1] + -1;
  uVar1 = piVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*piVar2)(0);
    }
    else {
      (**(code **)*piVar2)(1);
    }
  }
  if ((unaff_EDI[6] - unaff_EDI[5] & 0xfffffffcU) != 0) {
    if (unaff_EDI[6] - unaff_EDI[5] >> 2 == 0) {
      iVar3 = -1;
    }
    else {
      (**(code **)(*unaff_EDI + 0x2c))(*(undefined4 *)unaff_EDI[5]);
      iVar3 = *(int *)unaff_EDI[5];
    }
    *(undefined4 *)(unaff_EDI[0x4c] + 0x1c + iVar3 * 0x24) = 1;
  }
  return;
}

