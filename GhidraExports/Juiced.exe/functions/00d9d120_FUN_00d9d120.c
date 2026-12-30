// FUN_00d9d120 at 00d9d120

undefined4 __thiscall FUN_00d9d120(int param_1,uint param_2)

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
    uVar1 = FUN_00d9da30();
    if (uVar1 < param_2) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_00d9dee0(param_2);
      *(undefined4 *)(param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      *(uint *)(param_1 + 0xc) = param_2 * 0x104 + *(int *)(param_1 + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

