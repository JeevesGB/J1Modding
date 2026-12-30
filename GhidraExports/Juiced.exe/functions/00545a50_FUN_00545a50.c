// FUN_00545a50 at 00545a50

void __fastcall FUN_00545a50(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined ***)(param_1 + -0x1ec) = &PTR_LAB_006f8d28;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1e8) + 4) + -0x1e8 + param_1) = &PTR_LAB_006f8d24;
  if (*(int *)(param_1 + -4) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -4) = 0;
  }
  iVar3 = *(int *)(param_1 + -0x58);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x58) != 0) {
      FUN_00548590(*(int *)(iVar3 + 0x58));
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      FUN_0059ade0();
    }
    FUN_005486a0();
    FUN_005486a0();
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -0x58) = 0;
  }
  iVar3 = *(int *)(param_1 + -0x74);
  if (iVar3 != *(int *)(param_1 + -0x70)) {
    do {
      puVar1 = *(undefined4 **)(iVar3 + 0x40);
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
      if (*(int *)(iVar3 + 0x34) != 0) {
        thunk_FUN_00419ca3();
      }
      if (*(int *)(iVar3 + 0x54) != 0) {
        FUN_0059ade0();
      }
      if (*(int *)(iVar3 + 0x48) != 0) {
        FUN_0059ade0();
      }
      if (*(int *)(iVar3 + 0x4c) != 0) {
        FUN_0059ade0();
      }
      iVar3 = iVar3 + 0x58;
    } while (iVar3 != *(int *)(param_1 + -0x70));
  }
  puVar1 = *(undefined4 **)(param_1 + -0xb4);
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
    *(undefined4 *)(param_1 + -0xb4) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + -0xb0);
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
    *(undefined4 *)(param_1 + -0xb0) = 0;
  }
  FUN_00542a40();
  FUN_00542630();
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x34) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x44) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + -0x74) != 0) {
    FUN_0059ade0();
  }
  FUN_00542d30();
  if (*(int *)(param_1 + -0x80) != 0) {
    FUN_0059ade0();
  }
  FUN_00548000();
  return;
}

