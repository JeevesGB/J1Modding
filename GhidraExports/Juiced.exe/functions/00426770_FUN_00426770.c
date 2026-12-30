// FUN_00426770 at 00426770

void FUN_00426770(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EDI;
  
  iVar4 = unaff_EDI[0x20b];
  *unaff_EDI = (int)&PTR_LAB_006ee328;
  iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
  piVar5 = (int *)(iVar2 + 8 + iVar4);
  *piVar5 = *piVar5 + -1;
  puVar1 = (undefined4 *)(iVar2 + 4 + iVar4);
  uVar3 = puVar1[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  unaff_EDI[0x20a] = 0;
  (**(code **)(*unaff_EDI + 0x2c))();
  piVar5 = unaff_EDI + 0x35b;
  iVar4 = 6;
  do {
    puVar1 = (undefined4 *)piVar5[-0x30];
    piVar5 = piVar5 + -0x2f;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar3 = puVar1[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    CloseHandle(*(HANDLE *)*piVar5);
    if (*piVar5 != 0) {
      FUN_0059ade0();
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00489890();
  if (unaff_EDI[0x20d] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = (int)&PTR_FUN_006ee1bc;
  return;
}

