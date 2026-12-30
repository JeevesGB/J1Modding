// FUN_005f4f6f at 005f4f6f

void __thiscall FUN_005f4f6f(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar4 = param_4;
  for (uVar1 = (uint)(*(int *)(param_1 + 0x68) << 4) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4);
  }
  return;
}

