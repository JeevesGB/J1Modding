// FUN_004ee180 at 004ee180

void __fastcall FUN_004ee180(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int local_10 [4];
  
  if (param_1 != 0) {
    if ((uint)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4) >> 4) < param_1) {
      thunk_FUN_01064030(param_2,param_3);
    }
    else {
      FUN_005646c0();
      iVar1 = *(int *)(param_2 + 4);
      uVar2 = *(int *)(param_2 + 4) - param_3 >> 4;
      if (param_1 < uVar2) {
        thunk_FUN_0106a470();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1 * 0x10;
        thunk_FUN_010598e0(param_3);
        iVar1 = param_1 * 0x10 + param_3;
        for (; param_3 != iVar1; param_3 = param_3 + 0x10) {
          FUN_004ee5e0(local_10);
        }
      }
      else {
        FUN_004ee4f0();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_1 - uVar2) * 0x10;
        thunk_FUN_0106a470();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + uVar2 * 0x10;
        for (; param_3 != iVar1; param_3 = param_3 + 0x10) {
          FUN_004ee5e0(local_10);
        }
      }
      if (local_10[0] != 0) {
        FUN_0059ade0();
        return;
      }
    }
  }
  return;
}

