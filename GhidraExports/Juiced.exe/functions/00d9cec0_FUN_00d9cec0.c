// FUN_00d9cec0 at 00d9cec0

undefined4 __thiscall FUN_00d9cec0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_00d9d610();
    if (uVar1 < param_2) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_007ba010(param_2);
      *(undefined4 *)(param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      *(uint *)(param_1 + 0xc) = param_2 * 0x14 + *(int *)(param_1 + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

