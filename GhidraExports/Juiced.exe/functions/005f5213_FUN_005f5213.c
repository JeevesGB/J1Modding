// FUN_005f5213 at 005f5213

void __thiscall FUN_005f5213(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (undefined4 *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (undefined4 *)FUN_005ecb74(param_4);
  }
  iVar1 = FUN_005ebe16(param_2 + *(int *)(param_1 + 0x40),param_3 + *(int *)(param_1 + 0x4c),
                       *(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x68));
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)
             ((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x84)) * 0x10 +
             *(int *)(param_1 + 0x80));
    for (uVar2 = (uint)(*(int *)(param_1 + 0x68) << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(undefined4 *)(param_1 + 0xa0) = 1;
  }
  return;
}

