// FUN_0055d5b0 at 0055d5b0

void __thiscall FUN_0055d5b0(uint param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  int local_10;
  
  if (param_1 != 0) {
    if ((uint)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4) >> 4) < param_1) {
      FUN_0055d7b0(param_2,param_3,in_EAX,param_1,0);
    }
    else {
      FUN_0055d9d0();
      iVar2 = *(int *)(param_2 + 4);
      uVar1 = *(int *)(param_2 + 4) - param_3 >> 4;
      if (param_1 < uVar1) {
        FUN_0055da90();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1 * 0x10;
        FUN_0055dac0(param_3);
        iVar2 = param_1 * 0x10 + param_3;
        for (; param_3 != iVar2; param_3 = param_3 + 0x10) {
          FUN_0055dc00();
        }
      }
      else {
        FUN_0055db00();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_1 - uVar1) * 0x10;
        FUN_0055da90();
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + uVar1 * 0x10;
        for (; param_3 != iVar2; param_3 = param_3 + 0x10) {
          FUN_0055dc00();
        }
      }
      if (local_10 != 0) {
        FUN_0059ade0();
        return;
      }
    }
  }
  return;
}

