// FUN_005ffb74 at 005ffb74

undefined4 * __thiscall FUN_005ffb74(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2 + 2;
  if (*(uint *)(param_1 + 0x8c) < uVar2) {
    uVar3 = uVar2;
    if (uVar2 < 0x2000) {
      uVar3 = 0x2000;
    }
    puVar1 = (undefined4 *)FUN_004eea60(uVar3 << 2);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x88);
    puVar1[1] = -*(int *)(param_1 + 0x8c);
    *(undefined4 **)(param_1 + 0x88) = puVar1;
    *(uint *)(param_1 + 0x8c) = uVar3;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x88);
    *puVar1 = puVar1;
    puVar1[1] = *(undefined4 *)(param_1 + 0x8c);
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) - uVar2;
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + uVar2 * 4;
  return puVar1 + 2;
}

