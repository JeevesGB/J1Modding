// FUN_0054ac40 at 0054ac40

void FUN_0054ac40(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  
  piVar2 = (int *)unaff_EDI[5];
  *unaff_EDI = &PTR_LAB_006f8e9c;
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    unaff_EDI[5] = 0;
  }
  if (unaff_EDI[0xc] != 0) {
    thunk_FUN_00419ca3();
    unaff_EDI[0xc] = 0;
  }
  if (unaff_EDI[0xd] != 0) {
    thunk_FUN_00419ca3();
    unaff_EDI[0xd] = 0;
  }
  puVar5 = (undefined4 *)unaff_EDI[0xe];
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + -1;
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    unaff_EDI[0xe] = 0;
  }
  puVar5 = (undefined4 *)unaff_EDI[0xf];
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + -1;
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
        unaff_EDI[0xf] = 0;
        *unaff_EDI = &PTR_FUN_006f8de0;
        FUN_00552840();
        return;
      }
      (**(code **)*puVar5)(1);
    }
    unaff_EDI[0xf] = 0;
  }
  *unaff_EDI = &PTR_FUN_006f8de0;
  FUN_00552840();
  return;
}

