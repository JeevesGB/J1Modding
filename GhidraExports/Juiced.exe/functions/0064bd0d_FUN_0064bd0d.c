// FUN_0064bd0d at 0064bd0d

undefined4 __thiscall FUN_0064bd0d(int param_1,int param_2)

{
  byte *pbVar1;
  
  if (param_2 != -1) {
    do {
      pbVar1 = *(byte **)(*(int *)(param_1 + 0x14) + param_2 * 4);
      if (((*pbVar1 & 0x20) != 0) ||
         ((*(int *)(pbVar1 + 0x38) != -1 &&
          ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)(pbVar1 + 0x38) * 4) & 0x20) != 0)))) {
        return 1;
      }
      param_2 = *(int *)(pbVar1 + 8);
    } while (param_2 != -1);
  }
  return 0;
}

