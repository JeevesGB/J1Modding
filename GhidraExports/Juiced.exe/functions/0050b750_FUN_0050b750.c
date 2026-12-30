// FUN_0050b750 at 0050b750

bool __thiscall FUN_0050b750(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return *(int *)(param_1 + 0xb4) == 0;
  }
  if (DAT_00718310 == 0) {
    FUN_0050b350(param_2,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc4));
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    puVar6 = *(undefined4 **)(param_1 + (*(int *)(param_1 + 0x174) - 1U & 1) * 0x2c + 0x144);
    for (iVar5 = 0x96; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
    FUN_005a0840(1);
  }
  uVar3 = *(uint *)(param_1 + 0x174) & 1;
  piVar1 = (int *)(param_1 + 0x11c + uVar3 * 0x2c);
  if (*(int *)(param_1 + 0x11c + uVar3 * 0x2c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x118) + 0x24) = 1;
    puVar4 = (undefined4 *)FUN_0051bf30(0);
    puVar6 = (undefined4 *)piVar1[9];
    for (uVar3 = (uint)(*piVar1 * 0x60) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    iVar5 = *piVar1;
    FUN_00523a10();
    piVar1 = *(int **)(param_1 + 0x118);
    if ((piVar1[8] != 0) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      piVar1[8] = 0;
    }
    if (iVar5 != 0) {
      FUN_005083e0(*DAT_0075e0c0,4,iVar5 * 4,iVar5 * 2);
    }
  }
  return true;
}

