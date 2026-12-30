// FUN_006163cb at 006163cb

undefined4 __thiscall FUN_006163cb(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0061634f();
  }
  if (piVar2 == (int *)0x0) {
    return 0x8007000e;
  }
  if (param_3 != 0) {
    iVar1 = (uint)((param_3 & 3) != 0) + (param_3 >> 2);
    *piVar2 = iVar1;
    puVar3 = (undefined4 *)FUN_004eea60(iVar1 * 4);
    piVar2[1] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      local_8 = 0x8007000e;
      goto LAB_0061646b;
    }
    for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  piVar2[3] = *(int *)(param_1 + 0x10);
  *(int **)(*(int *)(param_1 + 0x10) + 8) = piVar2;
  *(int **)(param_1 + 0x10) = piVar2;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = piVar2;
  }
  piVar2 = (int *)0x0;
LAB_0061646b:
  if (piVar2 != (int *)0x0) {
    FUN_006163aa(1);
  }
  return local_8;
}

