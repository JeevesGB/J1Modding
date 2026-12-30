// FUN_00665186 at 00665186

undefined4 __thiscall FUN_00665186(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00660726(*param_2 & 0xfff00000);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2[5] == 0) {
      return 1;
    }
    if (param_3 != 0) {
      FUN_0064fe96(param_1,param_2[0xf],0x1194,
                   "dependent texture read chain cannot exceed 1 in ps_1_4");
      return 0;
    }
    param_3 = 1;
  }
  if (param_2[5] != 0) {
    do {
      iVar1 = FUN_00665186(*(undefined4 *)
                            (*(int *)(param_1 + 0x18) + *(int *)(param_2[6] + uVar2 * 4) * 4),
                           param_3);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2[5]);
  }
  return 1;
}

