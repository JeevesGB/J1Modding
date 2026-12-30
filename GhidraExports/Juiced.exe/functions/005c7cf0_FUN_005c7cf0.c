// FUN_005c7cf0 at 005c7cf0

int FUN_005c7cf0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)(unaff_EBX + 0x30);
  puVar6 = *(undefined4 **)(unaff_EBX + 0x34);
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  if (puVar6 < puVar1) {
    puVar6 = *(undefined4 **)(unaff_EBX + 0x2c);
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar4 = (int)puVar6 - (int)puVar1;
  if (uVar3 < (uint)((int)puVar6 - (int)puVar1)) {
    uVar4 = uVar3;
  }
  if ((uVar4 != 0) && (param_2 == -5)) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
  *(uint *)(param_1 + 0x10) = uVar3 - uVar4;
  if (*(code **)(unaff_EBX + 0x38) != (code *)0x0) {
    uVar2 = (**(code **)(unaff_EBX + 0x38))(uVar4);
    *(undefined4 *)(unaff_EBX + 0x3c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  local_4 = (undefined4 *)((int)puVar7 + uVar4);
  puVar6 = puVar1;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar5 = (undefined1 *)((int)puVar1 + uVar4);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  if (puVar5 == *(undefined1 **)(unaff_EBX + 0x2c)) {
    puVar1 = *(undefined4 **)(unaff_EBX + 0x28);
    if (*(undefined1 **)(unaff_EBX + 0x34) == *(undefined1 **)(unaff_EBX + 0x2c)) {
      *(undefined4 **)(unaff_EBX + 0x34) = puVar1;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar4 = *(int *)(unaff_EBX + 0x34) - (int)puVar1;
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    if ((uVar4 != 0) && (param_2 == -5)) {
      param_2 = 0;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
    *(uint *)(param_1 + 0x10) = uVar3 - uVar4;
    if (*(code **)(unaff_EBX + 0x38) != (code *)0x0) {
      uVar2 = (**(code **)(unaff_EBX + 0x38))(uVar4);
      *(undefined4 *)(unaff_EBX + 0x3c) = uVar2;
      *(undefined4 *)(param_1 + 0x30) = uVar2;
    }
    puVar6 = puVar1;
    puVar7 = local_4;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    local_4 = (undefined4 *)((int)local_4 + uVar4);
    for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    puVar5 = (undefined1 *)((int)puVar1 + uVar4);
  }
  *(undefined4 **)(param_1 + 0xc) = local_4;
  *(undefined1 **)(unaff_EBX + 0x30) = puVar5;
  return param_2;
}

