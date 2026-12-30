// FUN_00407fb0 at 00407fb0

void FUN_00407fb0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_0075e5d8 != 0) {
    if (*(int *)(DAT_0075e5d8 + 0x444c) != 0) {
      FUN_0058f3c0();
    }
    if ((DAT_0075e5d8 != 0) && (*(int *)(DAT_0075e5d8 + 0x4450) != 0)) {
      FUN_0058f3c0();
    }
  }
  (**(code **)(*(int *)*param_1 + 0x20))();
  puVar5 = param_1 + 1;
  puVar3 = puVar5;
  for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0xffffffff;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x38) =
       *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x78);
  (**(code **)(**(int **)(iVar2 + 0x18) + 4))(&DAT_006ec600,*param_1,0);
  uVar4 = 0;
  do {
    uVar1 = FUN_00590990();
    *puVar5 = uVar1;
    uVar4 = uVar4 + 4;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0x45);
  param_1 = param_1 + 0x31;
  uVar4 = 0;
  do {
    uVar1 = FUN_00590a10();
    *param_1 = uVar1;
    uVar4 = uVar4 + 4;
    param_1 = param_1 + 1;
  } while (uVar4 < 0xd);
  return;
}

