// FUN_0041ad4d at 0041ad4d

void FUN_0041ad4d(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_0053df30();
    puVar2 = (undefined4 *)unaff_EDI[0x16];
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    unaff_EDI[0x16] = 0;
  }
  puVar2 = (undefined4 *)unaff_EDI[0x15];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    unaff_EDI[0x15] = 0;
  }
  iVar4 = unaff_EDI[2];
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        unaff_EDI[2] = 0;
        *unaff_EDI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    unaff_EDI[2] = 0;
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

