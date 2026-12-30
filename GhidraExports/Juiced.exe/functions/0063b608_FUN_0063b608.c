// FUN_0063b608 at 0063b608

undefined4 FUN_0063b608(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((int)param_2 < 0) {
    param_2 = ~param_2;
  }
  else {
    param_2 = FUN_0063a839(param_2,1,1);
    if (param_2 == 0) {
      return 0x8876086c;
    }
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 0x10);
  if ((uVar1 < param_4) || (uVar1 < param_3)) {
    uVar2 = 0x8876086c;
  }
  else {
    *(uint *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4) + 0x48) = param_3;
    *(uint *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4) + 0x4c) = param_4;
    uVar2 = 0;
  }
  return uVar2;
}

