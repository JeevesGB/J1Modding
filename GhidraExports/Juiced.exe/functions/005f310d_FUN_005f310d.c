// FUN_005f310d at 005f310d

void __thiscall FUN_005f310d(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (undefined4 *)FUN_005ecb74(param_4);
  }
  puVar1 = (undefined4 *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  uVar2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1 = puVar1 + 2;
      uVar2 = uVar2 + 1;
      param_4 = param_4 + 4;
    } while (uVar2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

