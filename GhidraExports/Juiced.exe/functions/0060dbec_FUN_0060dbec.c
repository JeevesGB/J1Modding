// FUN_0060dbec at 0060dbec

int __thiscall
FUN_0060dbec(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_8;
  
  if ((param_3 != 0) &&
     ((param_5 != param_3 || ((*(byte *)(*(int *)(param_1 + 8) + 0x70) & 4) == 0)))) {
    iVar6 = FUN_0060dd1a(param_3,0);
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) {
      return 0;
    }
    param_3 = 0;
  }
  uVar8 = *(uint *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  puVar7 = (undefined4 *)FUN_004eea60(uVar8 << 2);
  if (puVar7 == (undefined4 *)0x0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    puVar9 = *(undefined4 **)(param_1 + 0x18);
    puVar10 = puVar7;
    for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x5c) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      uVar4 = *(undefined4 *)(param_1 + 0x58);
      uVar5 = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      local_8 = FUN_00605964(param_2,param_3,param_4,param_5,puVar7);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = uVar4;
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      if (-1 < local_8) goto LAB_0060dd07;
      FUN_00601952(uVar1,uVar2,puVar7);
    }
    local_8 = FUN_006067a2(param_2,param_3,param_4,param_5,puVar7);
    if (-1 < local_8) {
      local_8 = 0;
    }
  }
LAB_0060dd07:
  FUN_004eead0(puVar7);
  return local_8;
}

