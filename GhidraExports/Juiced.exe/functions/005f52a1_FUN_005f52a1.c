// FUN_005f52a1 at 005f52a1

void __thiscall FUN_005f52a1(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_005ebe16(param_2 + *(int *)(param_1 + 0x40),param_3 + *(int *)(param_1 + 0x4c),1);
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)
             ((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x84)) * 0x10 +
             *(int *)(param_1 + 0x80));
    puVar4 = param_4;
    for (uVar2 = (uint)(*(int *)(param_1 + 0x68) << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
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
  }
  return;
}

