// FUN_0041a470 at 0041a470

void FUN_0041a470(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006ede28;
  piVar5 = unaff_EDI + 6;
  iVar4 = 4;
  do {
    puVar1 = (undefined4 *)*piVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = unaff_EDI[2];
  iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
  piVar5 = (int *)(iVar3 + 8 + iVar4);
  *piVar5 = *piVar5 + -1;
  puVar1 = (undefined4 *)(iVar3 + 4 + iVar4);
  uVar2 = puVar1[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar1)(0);
      *unaff_EDI = &PTR_FUN_006ee1bc;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

