// FUN_00560110 at 00560110

undefined4 __thiscall FUN_00560110(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 == -1) {
    return 0xffffffff;
  }
  uVar2 = 0xffffffff;
  uVar3 = 0;
  if (param_1[5] - param_1[4] >> 2 != 0) {
    do {
      if ((uVar3 < (uint)(param_1[5] - param_1[4] >> 2)) &&
         (iVar1 = *(int *)(param_1[4] + uVar3 * 4), iVar1 != -1)) {
        iVar1 = param_1[9] + iVar1 * 0x3c;
      }
      else {
        iVar1 = 0;
      }
      iVar1 = (**(code **)(*(int *)param_1[2] + 0x18))(*(undefined4 *)(iVar1 + 4),param_2);
      if (iVar1 != 0) {
        if (uVar3 < (uint)(param_1[5] - param_1[4] >> 2)) {
          uVar2 = *(undefined4 *)(param_1[4] + uVar3 * 4);
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[5] - param_1[4] >> 2));
  }
  (**(code **)(*param_1 + 8))(uVar2);
  return uVar2;
}

